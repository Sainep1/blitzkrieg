#include "./index.hpp"
#include <Geode/modify/LevelSearchLayer.hpp>
#include "../../utils/ui/addButtonToMenu.hpp"

class $modify(MyLevelSearchLayer, LevelSearchLayer)
{
    bool init(int type)
    {
        if (!LevelSearchLayer::init(type))
            return false;

        auto filterMenu = this->getChildByIDRecursive("other-filter-menu");

        auto startposBtnSpr = CircleButtonSprite::createWithSprite("startpos-button.png"_spr);
        startposBtnSpr->setScale(0.8f);
        auto startposBtn = CCMenuItemSpriteExtra::create(startposBtnSpr, this, menu_selector(MyLevelSearchLayer::onStartposBtn));
        startposBtn->setID("startpos-button"_spr);
        auto winSize = CCDirector::sharedDirector()->getWinSize();
        addButtonToMenu(this, filterMenu, startposBtn, {winSize.width - 30.f, 30.f});

        return true;
    }

    void onStartposBtn(CCObject *sender)
    {
        CCDirector::get()->pushScene(CCTransitionFade::create(0.5f, BlitzStartPosLayer::scene()));
    }
};