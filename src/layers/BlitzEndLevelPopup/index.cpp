#include "./index.hpp"

void BlitzEndLevelLayer::customSetup()
{
    EndLevelLayer::customSetup();
    auto hideLayerMenu = this->getChildByIDRecursive("hide-layer-menu");
    m_fields->m_logoSpr = CCSprite::create("logo-circle.png"_spr);
    m_fields->m_logoSpr->setOpacity(255 * .5f);
    m_fields->m_modBtn = CCMenuItemExt::createSpriteExtra(m_fields->m_logoSpr, [this](auto)
                                                          { onPopup(); });
    m_fields->m_modBtn->setScale(0.8f);
    m_fields->m_modBtn->m_baseScale = m_fields->m_modBtn->getScale();

    m_fields->m_modBtn->setID("blitzkrieg-button");
    auto winSize = CCDirector::sharedDirector()->getWinSize();
    addButtonToMenu(this, hideLayerMenu, m_fields->m_modBtn, {winSize.width - 30.f, 30.f});
}

void BlitzEndLevelLayer::onPopup()
{
    auto playLayer = PlayLayer::get();
    if (!playLayer)
        return;

    BlitzkriegPopup::create(playLayer->m_level)->show();
}
