//
//  Mtl_Engine.hpp
//  Setup_Sandbox
//
//  Created by リン・カンボウ on 2025/12/22.
//
#pragma once

#ifndef Mtl_Engine_h
#define Mtl_Engine_h

#define GLFW_INCLUDE_NONE
#import <GLFW/glfw3.h>
#define GLFW_EXPOSE_NATIVE_COCOA
#import <GLFW/glfw3native.h>

#include <Metal/Metal.hpp>
#import <Metal/Metal.h>
#include <QuartzCore/CAMetalLayer.hpp>
#import <QuartzCore/CAMetalLayer.h>
#include <QuartzCore/QuartzCore.hpp>

class MTLEngine {
public:
    void init();
    void run();
    void cleanup();

private:
    void initDevice();
    void initWindow();

    MTL::Device* metalDevice;
    GLFWwindow* glfwWindow;
    NSWindow* metalWindow;
    CAMetalLayer* metalLayer;
};



#endif /* Mtl_Engine_h */
