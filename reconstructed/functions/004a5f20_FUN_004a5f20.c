/* Address: 004a5f20; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004a5f20(HINSTANCE param_1,int param_2)

{
  HWND hWnd;
  int iVar1;
  BOOL BVar2;
  tagMSG local_59c;
  INITCOMMONCONTROLSEX local_580;
  WNDCLASSA local_578;
  WNDCLASSA local_550;
  WNDCLASSA local_528;
  WNDCLASSA local_500;
  WNDCLASSA local_4d8;
  WNDCLASSA local_4b0;
  WNDCLASSA local_488;
  WNDCLASSA local_460;
  WNDCLASSA local_438;
  WNDCLASSA local_410;
  WNDCLASSA local_3e8;
  WNDCLASSA local_3c0;
  WNDCLASSA local_398;
  WNDCLASSA local_370;
  WNDCLASSA local_348;
  WNDCLASSA local_320;
  WNDCLASSA local_2f8;
  WNDCLASSA local_2d0;
  WNDCLASSA local_2a8;
  WNDCLASSA local_280;
  WNDCLASSA local_258;
  WNDCLASSA local_230;
  WNDCLASSA local_208;
  WNDCLASSA local_1e0;
  WNDCLASSA local_1b8;
  WNDCLASSA local_190;
  WNDCLASSA local_168;
  WNDCLASSA local_140;
  WNDCLASSA local_118;
  WNDCLASSA local_f0;
  WNDCLASSA local_c8;
  WNDCLASSA local_a0;
  WNDCLASSA local_78;
  WNDCLASSA local_50;
  WNDCLASSA local_28;
  
  if (param_2 == 0) {
    _DAT_00586700 = param_1;
    _DAT_00586a18 = LoadIconA(param_1,s_MGRAPH_ICON_00506d54);
    DAT_00585910 = LoadBitmapA(param_1,s_MASH_BITMAP_00506d44);
    DAT_005869c4 = LoadBitmapA(param_1,s_WATER_BITMAP_00506d34);
    DAT_00589448 = LoadBitmapA(param_1,s_CAL_BITMAP_00506d28);
    local_2d0.cbClsExtra = 0;
    local_2d0.cbWndExtra = 0;
    local_2d0.hbrBackground = (HBRUSH)0xc;
    local_2d0.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_2d0.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_2d0.hInstance = param_1;
    local_2d0.lpfnWndProc = (WNDPROC)&LAB_00401537;
    local_2d0.lpszClassName = s_GENERIC_00506d0c;
    local_2d0.lpszMenuName = s_GRAPHICS_MENU_00506cfc;
    local_2d0.style = 3;
    RegisterClassA(&local_2d0);
    local_50.cbClsExtra = 0;
    local_50.cbWndExtra = 0;
    local_50.hbrBackground = (HBRUSH)0xc;
    local_50.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_50.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_50.hInstance = param_1;
    local_50.lpfnWndProc = (WNDPROC)&LAB_0040100a;
    local_50.lpszClassName = s_RECIPE2CLASS_00506cec;
    local_50.lpszMenuName = s_RECIPE_MENU_00506cd8;
    local_50.style = 3;
    RegisterClassA(&local_50);
    local_500.cbClsExtra = 0;
    local_500.cbWndExtra = 0;
    local_500.hbrBackground = (HBRUSH)0xc;
    local_500.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_500.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_500.hInstance = param_1;
    local_500.lpfnWndProc = (WNDPROC)&LAB_00401a32;
    local_500.lpszClassName = s_BATCHDIALOGCLASS_004ff380;
    local_500.lpszMenuName = s_BATCHMENU_00506cbc;
    local_500.style = 3;
    RegisterClassA(&local_500);
    local_280.cbClsExtra = 0;
    local_280.cbWndExtra = 0;
    local_280.hbrBackground = (HBRUSH)0xc;
    local_280.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_280.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_280.hInstance = param_1;
    local_280.lpfnWndProc = (WNDPROC)&LAB_0040197e;
    local_280.lpszClassName = s_BATCHEFFCLASS_00506ca0;
    local_280.lpszMenuName = (LPCSTR)0x0;
    local_280.style = 3;
    RegisterClassA(&local_280);
    local_4b0.cbClsExtra = 0;
    local_4b0.cbWndExtra = 0;
    local_4b0.hbrBackground = (HBRUSH)0xc;
    local_4b0.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_4b0.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_4b0.hInstance = param_1;
    local_4b0.lpfnWndProc = (WNDPROC)&LAB_004018e3;
    local_4b0.lpszClassName = s_BATCHRECIPEDIALOGCLASS_00506c88;
    local_4b0.lpszMenuName = (LPCSTR)0x0;
    local_4b0.style = 3;
    RegisterClassA(&local_4b0);
    local_140.cbClsExtra = 0;
    local_140.cbWndExtra = 0;
    local_140.hbrBackground = (HBRUSH)0xc;
    local_140.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_140.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_140.hInstance = param_1;
    local_140.lpfnWndProc = (WNDPROC)&LAB_004018ed;
    local_140.lpszClassName = s_BATCHFERMENTCLASS_00506c74;
    local_140.lpszMenuName = (LPCSTR)0x0;
    local_140.style = 3;
    RegisterClassA(&local_140);
    local_460.cbClsExtra = 0;
    local_460.cbWndExtra = 0;
    local_460.hbrBackground = (HBRUSH)0xc;
    local_460.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_460.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_460.hInstance = param_1;
    local_460.lpfnWndProc = (WNDPROC)&LAB_004018f2;
    local_460.lpszClassName = s_BATCHBOTTLECLASS_00506c60;
    local_460.lpszMenuName = (LPCSTR)0x0;
    local_460.style = 3;
    RegisterClassA(&local_460);
    local_230.cbClsExtra = 0;
    local_230.cbWndExtra = 0;
    local_230.hbrBackground = (HBRUSH)0xc;
    local_230.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_230.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_230.hInstance = param_1;
    local_230.lpfnWndProc = (WNDPROC)&LAB_00401a0f;
    local_230.lpszClassName = s_BATCHNOTESCLASS_00506c50;
    local_230.lpszMenuName = (LPCSTR)0x0;
    local_230.style = 3;
    RegisterClassA(&local_230);
    local_410.cbClsExtra = 0;
    local_410.cbWndExtra = 0;
    local_410.hbrBackground = (HBRUSH)0xc;
    local_410.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_410.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_410.hInstance = param_1;
    local_410.lpfnWndProc = (WNDPROC)&LAB_0040119a;
    local_410.lpszClassName = s_BATCHINVCLASS_00506c3c;
    local_410.lpszMenuName = (LPCSTR)0x0;
    local_410.style = 3;
    RegisterClassA(&local_410);
    local_a0.cbClsExtra = 0;
    local_a0.cbWndExtra = 0;
    local_a0.hbrBackground = (HBRUSH)0xc;
    local_a0.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_a0.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_a0.hInstance = param_1;
    local_a0.lpfnWndProc = (WNDPROC)&LAB_00401325;
    local_a0.lpszClassName = s_MASHENTRYCLASS1_00506c20;
    local_a0.lpszMenuName = (LPCSTR)0x0;
    local_a0.style = 3;
    RegisterClassA(&local_a0);
    local_3c0.cbClsExtra = 0;
    local_3c0.cbWndExtra = 0;
    local_3c0.hbrBackground = (HBRUSH)0xc;
    local_3c0.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_3c0.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_3c0.hInstance = param_1;
    local_3c0.lpfnWndProc = (WNDPROC)&LAB_00401325;
    local_3c0.lpszClassName = s_RECIPEMASHENTRYCLASS_004f4ef4;
    local_3c0.lpszMenuName = (LPCSTR)0x0;
    local_3c0.style = 3;
    RegisterClassA(&local_3c0);
    local_1e0.cbClsExtra = 0;
    local_1e0.cbWndExtra = 0;
    local_1e0.hbrBackground = (HBRUSH)0xc;
    local_1e0.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_1e0.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_1e0.hInstance = param_1;
    local_1e0.lpfnWndProc = (WNDPROC)&LAB_00401a37;
    local_1e0.lpszClassName = s_BATCHYEASTCLASS_00506bf8;
    local_1e0.lpszMenuName = (LPCSTR)0x0;
    local_1e0.style = 3;
    RegisterClassA(&local_1e0);
    local_370.cbClsExtra = 0;
    local_370.cbWndExtra = 0;
    local_370.hbrBackground = (HBRUSH)0xc;
    local_370.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_370.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_370.hInstance = param_1;
    local_370.lpfnWndProc = (WNDPROC)&LAB_00401a3c;
    local_370.lpszClassName = s_BATCHEXTRACLASS_00506be4;
    local_370.lpszMenuName = (LPCSTR)0x0;
    local_370.style = 3;
    RegisterClassA(&local_370);
    local_f0.cbClsExtra = 0;
    local_f0.cbWndExtra = 0;
    local_f0.hbrBackground = (HBRUSH)0xc;
    local_f0.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_f0.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_f0.hInstance = param_1;
    local_f0.lpfnWndProc = (WNDPROC)&LAB_004018fc;
    local_f0.lpszClassName = s_HYDROMETERCLASS_00506bd4;
    local_f0.lpszMenuName = (LPCSTR)0x0;
    local_f0.style = 3;
    RegisterClassA(&local_f0);
    local_320.cbClsExtra = 0;
    local_320.cbWndExtra = 0;
    local_320.hbrBackground = (HBRUSH)0xc;
    local_320.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_320.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_320.hInstance = param_1;
    local_320.lpfnWndProc = (WNDPROC)&LAB_00401663;
    local_320.lpszClassName = s_ALCOHOLCLASS_00506bc0;
    local_320.lpszMenuName = (LPCSTR)0x0;
    local_320.style = 3;
    RegisterClassA(&local_320);
    local_190.cbClsExtra = 0;
    local_190.cbWndExtra = 0;
    local_190.hbrBackground = (HBRUSH)0xc;
    local_190.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_190.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_190.hInstance = param_1;
    local_190.lpfnWndProc = (WNDPROC)&LAB_0040100f;
    local_190.lpszClassName = s_RECIPEYEASTCLASS_00506bac;
    local_190.lpszMenuName = (LPCSTR)0x0;
    local_190.style = 3;
    RegisterClassA(&local_190);
    local_578.cbClsExtra = 0;
    local_578.cbWndExtra = 0;
    local_578.hbrBackground = (HBRUSH)0xc;
    local_578.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_578.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_578.hInstance = param_1;
    local_578.lpfnWndProc = (WNDPROC)&LAB_00401172;
    local_578.lpszClassName = s_RECIPEEXTRACLASS_00506b98;
    local_578.lpszMenuName = (LPCSTR)0x0;
    local_578.style = 3;
    RegisterClassA(&local_578);
    local_550.cbClsExtra = 0;
    local_550.cbWndExtra = 0;
    local_550.hbrBackground = (HBRUSH)0xc;
    local_550.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_550.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_550.hInstance = param_1;
    local_550.lpfnWndProc = (WNDPROC)&LAB_00401343;
    local_550.lpszClassName = s_WATERNEEDSCLASS_00506b7c;
    local_550.lpszMenuName = (LPCSTR)0x0;
    local_550.style = 3;
    RegisterClassA(&local_550);
    local_528.cbClsExtra = 0;
    local_528.cbWndExtra = 0;
    local_528.hbrBackground = (HBRUSH)0xc;
    local_528.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_528.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_528.hInstance = param_1;
    local_528.lpfnWndProc = (WNDPROC)&LAB_00401352;
    local_528.lpszClassName = s_BATCHWATERNEEDSCLASS_004f4edc;
    local_528.lpszMenuName = (LPCSTR)0x0;
    local_528.style = 3;
    RegisterClassA(&local_528);
    local_4d8.cbClsExtra = 0;
    local_4d8.cbWndExtra = 0;
    local_4d8.hbrBackground = (HBRUSH)0xc;
    local_4d8.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_4d8.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_4d8.hInstance = param_1;
    local_4d8.lpfnWndProc = (WNDPROC)&LAB_0040134d;
    local_4d8.lpszClassName = s_WATERWORKCLASS_00506b50;
    local_4d8.lpszMenuName = (LPCSTR)0x0;
    local_4d8.style = 3;
    RegisterClassA(&local_4d8);
    local_488.cbClsExtra = 0;
    local_488.cbWndExtra = 0;
    local_488.hbrBackground = (HBRUSH)0xc;
    local_488.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_488.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_488.hInstance = param_1;
    local_488.lpfnWndProc = (WNDPROC)&LAB_00401a87;
    local_488.lpszClassName = s_BATCHWATERWORKCLASS_004f4ec8;
    local_488.lpszMenuName = (LPCSTR)0x0;
    local_488.style = 3;
    RegisterClassA(&local_488);
    local_438.cbClsExtra = 0;
    local_438.cbWndExtra = 0;
    local_438.hbrBackground = (HBRUSH)0xc;
    local_438.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_438.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_438.hInstance = param_1;
    local_438.lpfnWndProc = (WNDPROC)&LAB_0040155f;
    local_438.lpszClassName = s_METRICCLASS_00506b2c;
    local_438.lpszMenuName = (LPCSTR)0x0;
    local_438.style = 3;
    RegisterClassA(&local_438);
    local_3e8.cbClsExtra = 0;
    local_3e8.cbWndExtra = 0;
    local_3e8.hbrBackground = (HBRUSH)0xc;
    local_3e8.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_3e8.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_3e8.hInstance = param_1;
    local_3e8.lpfnWndProc = (WNDPROC)&LAB_00401988;
    local_3e8.lpszClassName = s_STRIKETEMPCLASS_004f4c38;
    local_3e8.lpszMenuName = (LPCSTR)0x0;
    local_3e8.style = 3;
    RegisterClassA(&local_3e8);
    local_398.cbClsExtra = 0;
    local_398.cbWndExtra = 0;
    local_398.hbrBackground = (HBRUSH)0xc;
    local_398.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_398.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_398.hInstance = param_1;
    local_398.lpfnWndProc = (WNDPROC)&LAB_0040178f;
    local_398.lpszClassName = s_STEPCLASS_00506b0c;
    local_398.lpszMenuName = (LPCSTR)0x0;
    local_398.style = 3;
    RegisterClassA(&local_398);
    local_348.cbClsExtra = 0;
    local_348.cbWndExtra = 0;
    local_348.hbrBackground = (HBRUSH)0xc;
    local_348.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_348.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_348.hInstance = param_1;
    local_348.lpfnWndProc = (WNDPROC)&LAB_00401645;
    local_348.lpszClassName = s_BATCHSTEPCLASS_00506af8;
    local_348.lpszMenuName = (LPCSTR)0x0;
    local_348.style = 3;
    RegisterClassA(&local_348);
    local_2f8.cbClsExtra = 0;
    local_2f8.cbWndExtra = 0;
    local_2f8.hbrBackground = GetStockObject(0);
    local_2f8.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_2f8.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_2f8.hInstance = param_1;
    local_2f8.lpfnWndProc = (WNDPROC)&DAT_0040191f;
    local_2f8.lpszClassName = s_WATERGRAPHCLASS_00506adc;
    local_2f8.lpszMenuName = (LPCSTR)0x0;
    local_2f8.style = 3;
    RegisterClassA(&local_2f8);
    local_2a8.cbClsExtra = 0;
    local_2a8.cbWndExtra = 0;
    local_2a8.hbrBackground = GetStockObject(0);
    local_2a8.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_2a8.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_2a8.hInstance = param_1;
    local_2a8.lpfnWndProc = (WNDPROC)&LAB_004019c4;
    local_2a8.lpszClassName = s_BATCHWATERGRAPHCLASS_004f4d10;
    local_2a8.lpszMenuName = (LPCSTR)0x0;
    local_2a8.style = 3;
    RegisterClassA(&local_2a8);
    local_258.cbClsExtra = 0;
    local_258.cbWndExtra = 0;
    local_258.hbrBackground = GetStockObject(0);
    local_258.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_258.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_258.hInstance = param_1;
    local_258.lpfnWndProc = (WNDPROC)&LAB_004014dd;
    local_258.lpszClassName = s_MASHGRAPHCLASS_00506ab0;
    local_258.lpszMenuName = (LPCSTR)0x0;
    local_258.style = 3;
    RegisterClassA(&local_258);
    local_208.cbClsExtra = 0;
    local_208.cbWndExtra = 0;
    local_208.hbrBackground = GetStockObject(0);
    local_208.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_208.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_208.hInstance = param_1;
    local_208.lpfnWndProc = (WNDPROC)&LAB_00401528;
    local_208.lpszClassName = s_BATCHMASHGRAPHCLASS_00506a90;
    local_208.lpszMenuName = (LPCSTR)0x0;
    local_208.style = 3;
    RegisterClassA(&local_208);
    local_1b8.cbClsExtra = 0;
    local_1b8.cbWndExtra = 0;
    local_1b8.hbrBackground = GetStockObject(0);
    local_1b8.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_1b8.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_1b8.hInstance = param_1;
    local_1b8.lpfnWndProc = (WNDPROC)&LAB_00401893;
    local_1b8.lpszClassName = s_BATCHDETAILMASHGRAPHCLASS_004f4c1c;
    local_1b8.lpszMenuName = (LPCSTR)0x0;
    local_1b8.style = 3;
    RegisterClassA(&local_1b8);
    local_168.cbClsExtra = 0;
    local_168.cbWndExtra = 0;
    local_168.hbrBackground = (HBRUSH)0xc;
    local_168.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_168.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_168.hInstance = param_1;
    local_168.lpfnWndProc = (WNDPROC)&LAB_00401037;
    local_168.lpszClassName = s_NATURALCARBCLASS_00506a68;
    local_168.lpszMenuName = (LPCSTR)0x0;
    local_168.style = 3;
    RegisterClassA(&local_168);
    local_118.cbClsExtra = 0;
    local_118.cbWndExtra = 0;
    local_118.hbrBackground = (HBRUSH)0xc;
    local_118.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_118.hIcon = (HICON)0x0;
    local_118.hInstance = param_1;
    local_118.lpfnWndProc = (WNDPROC)&LAB_00401852;
    local_118.lpszClassName = s_TIMESHEETCLASS_00506a58;
    local_118.lpszMenuName = (LPCSTR)0x0;
    local_118.style = 3;
    RegisterClassA(&local_118);
    local_c8.cbClsExtra = 0;
    local_c8.cbWndExtra = 0;
    local_c8.hbrBackground = (HBRUSH)0xc;
    local_c8.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_c8.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_c8.hInstance = param_1;
    local_c8.lpfnWndProc = (WNDPROC)&LAB_00401ad7;
    local_c8.lpszClassName = s_DILUTIONCLASS_004f4ab0;
    local_c8.lpszMenuName = (LPCSTR)0x0;
    local_c8.style = 3;
    RegisterClassA(&local_c8);
    local_78.cbClsExtra = 0;
    local_78.cbWndExtra = 0;
    local_78.hbrBackground = (HBRUSH)0xc;
    local_78.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_78.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_78.hInstance = param_1;
    local_78.lpfnWndProc = (WNDPROC)&LAB_004015b4;
    local_78.lpszClassName = s_DATECALC_00504d20;
    local_78.lpszMenuName = (LPCSTR)0x0;
    local_78.style = 3;
    RegisterClassA(&local_78);
    local_28.cbClsExtra = 0;
    local_28.cbWndExtra = 0;
    local_28.hbrBackground = (HBRUSH)0xc;
    local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_28.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    local_28.hInstance = param_1;
    local_28.lpfnWndProc = (WNDPROC)&LAB_004018b1;
    local_28.lpszClassName = s_BOILCLASS_00506a18;
    local_28.lpszMenuName = (LPCSTR)0x0;
    local_28.style = 3;
    RegisterClassA(&local_28);
  }
  hWnd = CreateWindowExA(0,s_GENERIC_00506d0c,s_ProMash_Version_1_5_a_00505754,0x80cb0000,0,0,0x280,
                         0x1e0,(HWND)0x0,(HMENU)0x0,param_1,(LPVOID)0x0);
  if (hWnd == (HWND)0x0) {
    return 0;
  }
  local_580.dwSize = 8;
  local_580.dwICC = 0x100;
  InitCommonControlsEx(&local_580);
  ShowWindow(hWnd,1);
  UpdateWindow(hWnd);
  iVar1 = GetMessageA(&local_59c,(HWND)0x0,0,0);
  while (iVar1 != 0) {
    BVar2 = IsDialogMessageA(DAT_0058590c,&local_59c);
    if (((((((((BVar2 == 0) && (BVar2 = IsDialogMessageA(DAT_005869fc,&local_59c), BVar2 == 0)) &&
             (BVar2 = IsDialogMessageA(DAT_00592244,&local_59c), BVar2 == 0)) &&
            (((BVar2 = IsDialogMessageA(DAT_00592ac0,&local_59c), BVar2 == 0 &&
              (BVar2 = IsDialogMessageA(DAT_005929a0,&local_59c), BVar2 == 0)) &&
             ((BVar2 = IsDialogMessageA(DAT_00597e28,&local_59c), BVar2 == 0 &&
              ((BVar2 = IsDialogMessageA(DAT_0059aa50,&local_59c), BVar2 == 0 &&
               (BVar2 = IsDialogMessageA(DAT_00592c8c,&local_59c), BVar2 == 0)))))))) &&
           (BVar2 = IsDialogMessageA(DAT_00597e2c,&local_59c), BVar2 == 0)) &&
          (((((BVar2 = IsDialogMessageA(DAT_0058d01c,&local_59c), BVar2 == 0 &&
              (BVar2 = IsDialogMessageA(DAT_00592814,&local_59c), BVar2 == 0)) &&
             (BVar2 = IsDialogMessageA(DAT_005993bc,&local_59c), BVar2 == 0)) &&
            ((BVar2 = IsDialogMessageA(DAT_005993c8,&local_59c), BVar2 == 0 &&
             (BVar2 = IsDialogMessageA(DAT_00585b9c,&local_59c), BVar2 == 0)))) &&
           (BVar2 = IsDialogMessageA(DAT_0056f7f8,&local_59c), BVar2 == 0)))) &&
         (((BVar2 = IsDialogMessageA(DAT_0056de28,&local_59c), BVar2 == 0 &&
           (BVar2 = IsDialogMessageA(DAT_0057c560,&local_59c), BVar2 == 0)) &&
          (((BVar2 = IsDialogMessageA(DAT_0058139c,&local_59c), BVar2 == 0 &&
            (((BVar2 = IsDialogMessageA(DAT_00581ca0,&local_59c), BVar2 == 0 &&
              (BVar2 = IsDialogMessageA(DAT_00586708,&local_59c), BVar2 == 0)) &&
             (BVar2 = IsDialogMessageA(DAT_00586a04,&local_59c), BVar2 == 0)))) &&
           (((BVar2 = IsDialogMessageA(DAT_00584644,&local_59c), BVar2 == 0 &&
             (BVar2 = IsDialogMessageA(DAT_005869f4,&local_59c), BVar2 == 0)) &&
            (BVar2 = IsDialogMessageA(DAT_00587260,&local_59c), BVar2 == 0)))))))) &&
        (((BVar2 = IsDialogMessageA(DAT_00586a24,&local_59c), BVar2 == 0 &&
          (BVar2 = IsDialogMessageA(DAT_005869c8,&local_59c), BVar2 == 0)) &&
         ((BVar2 = IsDialogMessageA(DAT_00584540,&local_59c), BVar2 == 0 &&
          (((BVar2 = IsDialogMessageA(DAT_00584648,&local_59c), BVar2 == 0 &&
            (BVar2 = IsDialogMessageA(DAT_00585280,&local_59c), BVar2 == 0)) &&
           (BVar2 = IsDialogMessageA(DAT_005885c0,&local_59c), BVar2 == 0)))))))) &&
       (((BVar2 = IsDialogMessageA(DAT_00586a14,&local_59c), BVar2 == 0 &&
         (BVar2 = IsDialogMessageA(DAT_00586e44,&local_59c), BVar2 == 0)) &&
        (BVar2 = IsDialogMessageA(DAT_00582a7c,&local_59c), BVar2 == 0)))) {
      TranslateMessage(&local_59c);
      DispatchMessageA(&local_59c);
    }
    iVar1 = GetMessageA(&local_59c,(HWND)0x0,0,0);
  }
  return local_59c.wParam;
}

