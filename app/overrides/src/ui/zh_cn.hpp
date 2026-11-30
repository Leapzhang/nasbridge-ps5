// NASBridge Simplified Chinese labels used by the shared renderer.
// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once

#include <string_view>

namespace hui::ui
{

inline std::string_view zh_cn(std::string_view value)
{
    struct Entry { std::string_view english, chinese; };
    static constexpr Entry labels[] = {
        {"Library", "游戏库"}, {"Settings", "设置"}, {"Connection", "连接"},
        {"Queue", "队列"}, {"All", "全部"}, {"Installed", "已安装"},
        {"Not installed", "未安装"}, {"On PS5", "PS5 上"},
        {"On this PS5", "此 PS5 上"}, {"ON PS5", "PS5 上"},
        {"Back", "返回"}, {"Open", "打开"}, {"Close", "关闭"},
        {"Select", "选择"}, {"Cancel", "取消"}, {"Change", "更改"},
        {"Edit", "编辑"}, {"Browse", "浏览"}, {"Use this folder", "使用此文件夹"},
        {"Up", "上一级"}, {"Folder", "文件夹"}, {"Game folder", "游戏文件夹"},
        {"exFAT image", "exFAT 镜像"}, {"ffpfsc image", "ffpfsc 镜像"},
        {"Download to PS5", "下载到 PS5"},
        {"Add to queue", "加入队列"}, {"Destination", "目标位置"},
        {"Internal", "内置存储"}, {"Copied", "已复制"},
        {"Copying", "复制中"}, {"Paused", "已暂停"},
        {"Pause", "暂停"}, {"Resume", "继续"}, {"Move", "移动"},
        {"Remove", "移除"}, {"Remove from queue", "从队列移除"},
        {"Remove (pause first)", "移除（请先暂停）"},
        {"Delete", "删除"}, {"Delete from PS5", "从 PS5 删除"},
        {"Delete the rest", "删除剩余文件"}, {"Deleting", "删除中"},
        {"Deleted", "已删除"}, {"Done", "完成"}, {"Stopped", "已停止"},
        {"Starting", "启动中"}, {"Speed", "速度"},
        {"Not enough space", "空间不足"}, {"Free space unknown", "可用空间未知"},
        {"Drive not connected", "存储设备未连接"},
        {"Nothing queued", "队列为空"}, {"Nothing is queued", "队列为空"},
        {"No games here yet", "这里还没有游戏"},
        {"No folders in here", "这里没有文件夹"},
        {"No shares to show", "没有可显示的共享"},
        {"Reading your NAS", "正在读取 NAS"},
        {"Reading your NAS...", "正在读取 NAS…"},
        {"Reading...", "读取中…"},
        {"Getting your library ready", "正在准备游戏库"},
        {"Measuring size...", "正在计算大小…"},
        {"Set up NAS", "设置 NAS"}, {"Set up your NAS", "设置 NAS"},
        {"Connection type", "连接类型"},
        {"Server address", "服务器地址"}, {"Port", "端口"},
        {"User name", "用户名"}, {"Password", "密码"},
        {"Test connection", "测试连接"}, {"Testing...", "测试中…"},
        {"Not tested yet", "尚未测试"}, {"Choose the games folder", "选择游戏文件夹"},
        {"Where NASBridge finds your games", "NASBridge 查找游戏的位置"},
        {"How NASBridge copies games from the NAS", "NASBridge 如何从 NAS 复制游戏"},
        {"Connections per file", "每个文件的连接数"},
        {"Files at once", "同时复制的文件数"},
        {"Keep the PS5 awake", "保持 PS5 唤醒"},
        {"While copying", "复制期间"}, {"Sounds", "声音"},
        {"Sound", "声音"}, {"Show debug info", "显示调试信息"},
        {"Debug", "调试"}, {"Connection test", "连接测试"},
        {"Copying to", "复制到"}, {"Copy stopped", "复制已停止"},
        {"Checking drive...", "正在检查存储设备…"},
        {"Checking free space", "正在检查可用空间"},
        {"Counting games...", "正在统计游戏…"},
        {"Update", "更新"}, {"Updating", "更新中"},
        {"Connections", "连接数"}, {"Put down", "放下"},
        {"Built into most NAS systems", "大多数 NAS 已内置"},
        {"Also built into most NAS systems", "大多数 NAS 也已内置"},
        {"Coming later", "即将支持"}, {"Not set", "未设置"},
        {"None", "无"}, {"Empty for 80", "留空则使用 80"},
        {"The NAS's IP address, like 192.168.1.20", "NAS 的 IP 地址，例如 192.168.1.20"},
        {"Where your games are, like /games, or browse for the folder", "游戏所在目录，例如 /games，也可浏览选择"},
        {"Leave empty if your NAS doesn't ask", "如果 NAS 不要求账号，可留空"},
        {"Kept only on this PS5", "仅保存在这台 PS5 上"},
        {"Leave empty for the usual port", "留空则使用默认端口"},
        {"Games are read from", "从以下位置读取游戏"},
        {"What NASBridge sounds like", "NASBridge 的声音设置"},
        {"Game folders of small files", "包含小文件的游戏目录"},
        {"Test", "测试"}, {"Locked", "已锁定"},
        {"Choose", "选择"}, {"Section", "切换栏目"},
        {"Filter", "筛选"}, {"Demo game", "演示游戏"},
        {"Another game is being deleted", "正在删除其他游戏"},
        {"Adding the game to the home screen", "正在将游戏添加到主屏幕"},
        {"Not started yet", "尚未开始"},
        {"Waiting for space on", "正在等待目标位置的空间"},
        {"In the queue for", "已加入目标位置的队列"},
        {"Removed from the queue", "已从队列移除"},
        {"Deleting the files copied so far", "正在删除已复制的文件"},
        {"Your NAS isn't connected", "NAS 尚未连接"},
        {"Couldn't reach your NAS: showing your saved library", "无法连接 NAS，正在显示已保存的游戏库"},
        {"Nothing from your NAS is on this PS5", "NAS 中的游戏尚未安装到此 PS5"},
        {"Everything is already on this PS5", "所有游戏均已安装到此 PS5"},
        {"Press L2 or R2 to see the other games.", "按 L2 或 R2 查看其他游戏。"},
        {"Press Options to enter the NAS's address.", "按选项键填写 NAS 地址。"},
        {"Listing the game's files", "正在列出游戏文件"},
    };
    for (const Entry &entry : labels)
        if (value == entry.english)
            return entry.chinese;
    return value;
}

} // namespace hui::ui
