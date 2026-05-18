#pragma once

#include "mprpcconfig.h"
#include "mprpcchannel.h"
#include "mprpccontroller.h"

// mprpc框架的基础类，负责框架的一些初始化操作
class MprpcApplication
{
public:
    // 初始化框架
    static void Init(int argc, char **argv);
    // 获取框架实例
    static MprpcApplication& GetInstance();
    // 获取配置信息
    static MprpcConfig& GetConfig();
private:
    // 配置信息
    static MprpcConfig m_config;

    MprpcApplication(){}
    MprpcApplication(const MprpcApplication&) = delete;
    MprpcApplication(MprpcApplication&&) = delete;
};