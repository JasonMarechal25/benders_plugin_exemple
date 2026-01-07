#pragma once

using callbackType = void(*)();

extern "C" {
    void bendersRun();
    void registerCallback(callbackType callback);
}