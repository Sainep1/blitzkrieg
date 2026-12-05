#pragma once

#include <Geode/Geode.hpp>

// Adds `btn` to a menu provided by Node IDs.
// If the menu does not exist (e.g. the game screen layout changed in a new GD version),
// the button is placed in a small own menu on `layer` instead of crashing.
inline void addButtonToMenu(
    cocos2d::CCNode *layer,
    cocos2d::CCNode *menu,
    cocos2d::CCNode *btn,
    cocos2d::CCPoint const &fallbackPos)
{
  if (menu)
  {
    menu->addChild(btn);
    menu->updateLayout();
    return;
  }

  geode::log::warn("Menu for the Blitzkrieg button was not found, using a fallback menu");

  auto fallback = cocos2d::CCMenu::create();
  fallback->setID("blitzkrieg-fallback-menu"_spr);
  fallback->addChild(btn);
  btn->setPosition(fallbackPos);
  layer->addChild(fallback, 100);
}
