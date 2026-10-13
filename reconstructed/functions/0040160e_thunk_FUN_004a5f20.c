/* Address: 0040160e; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_004a5f20(HINSTANCE param_1,int param_2)

{
  HWND hWnd;
  int iVar1;
  BOOL BVar2;
  tagMSG tStack_59c;
  INITCOMMONCONTROLSEX IStack_580;
  WNDCLASSA WStack_578;
  WNDCLASSA WStack_550;
  WNDCLASSA WStack_528;
  WNDCLASSA WStack_500;
  WNDCLASSA WStack_4d8;
  WNDCLASSA WStack_4b0;
  WNDCLASSA WStack_488;
  WNDCLASSA WStack_460;
  WNDCLASSA WStack_438;
  WNDCLASSA WStack_410;
  WNDCLASSA WStack_3e8;
  WNDCLASSA WStack_3c0;
  WNDCLASSA WStack_398;
  WNDCLASSA WStack_370;
  WNDCLASSA WStack_348;
  WNDCLASSA WStack_320;
  WNDCLASSA WStack_2f8;
  WNDCLASSA WStack_2d0;
  WNDCLASSA WStack_2a8;
  WNDCLASSA WStack_280;
  WNDCLASSA WStack_258;
  WNDCLASSA WStack_230;
  WNDCLASSA WStack_208;
  WNDCLASSA WStack_1e0;
  WNDCLASSA WStack_1b8;
  WNDCLASSA WStack_190;
  WNDCLASSA WStack_168;
  WNDCLASSA WStack_140;
  WNDCLASSA WStack_118;
  WNDCLASSA WStack_f0;
  WNDCLASSA WStack_c8;
  WNDCLASSA WStack_a0;
  WNDCLASSA WStack_78;
  WNDCLASSA WStack_50;
  WNDCLASSA WStack_28;
  
  if (param_2 == 0) {
    _DAT_00586700 = param_1;
    _DAT_00586a18 = LoadIconA(param_1,s_MGRAPH_ICON_00506d54);
    DAT_00585910 = LoadBitmapA(param_1,s_MASH_BITMAP_00506d44);
    DAT_005869c4 = LoadBitmapA(param_1,s_WATER_BITMAP_00506d34);
    DAT_00589448 = LoadBitmapA(param_1,s_CAL_BITMAP_00506d28);
    WStack_2d0.cbClsExtra = 0;
    WStack_2d0.cbWndExtra = 0;
    WStack_2d0.hbrBackground = (HBRUSH)0xc;
    WStack_2d0.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_2d0.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_2d0.hInstance = param_1;
    WStack_2d0.lpfnWndProc = (WNDPROC)&LAB_00401537;
    WStack_2d0.lpszClassName = s_GENERIC_00506d0c;
    WStack_2d0.lpszMenuName = s_GRAPHICS_MENU_00506cfc;
    WStack_2d0.style = 3;
    RegisterClassA(&WStack_2d0);
    WStack_50.cbClsExtra = 0;
    WStack_50.cbWndExtra = 0;
    WStack_50.hbrBackground = (HBRUSH)0xc;
    WStack_50.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_50.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_50.hInstance = param_1;
    WStack_50.lpfnWndProc = (WNDPROC)&LAB_0040100a;
    WStack_50.lpszClassName = s_RECIPE2CLASS_00506cec;
    WStack_50.lpszMenuName = s_RECIPE_MENU_00506cd8;
    WStack_50.style = 3;
    RegisterClassA(&WStack_50);
    WStack_500.cbClsExtra = 0;
    WStack_500.cbWndExtra = 0;
    WStack_500.hbrBackground = (HBRUSH)0xc;
    WStack_500.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_500.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_500.hInstance = param_1;
    WStack_500.lpfnWndProc = (WNDPROC)&LAB_00401a32;
    WStack_500.lpszClassName = s_BATCHDIALOGCLASS_004ff380;
    WStack_500.lpszMenuName = s_BATCHMENU_00506cbc;
    WStack_500.style = 3;
    RegisterClassA(&WStack_500);
    WStack_280.cbClsExtra = 0;
    WStack_280.cbWndExtra = 0;
    WStack_280.hbrBackground = (HBRUSH)0xc;
    WStack_280.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_280.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_280.hInstance = param_1;
    WStack_280.lpfnWndProc = (WNDPROC)&LAB_0040197e;
    WStack_280.lpszClassName = s_BATCHEFFCLASS_00506ca0;
    WStack_280.lpszMenuName = (LPCSTR)0x0;
    WStack_280.style = 3;
    RegisterClassA(&WStack_280);
    WStack_4b0.cbClsExtra = 0;
    WStack_4b0.cbWndExtra = 0;
    WStack_4b0.hbrBackground = (HBRUSH)0xc;
    WStack_4b0.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_4b0.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_4b0.hInstance = param_1;
    WStack_4b0.lpfnWndProc = (WNDPROC)&LAB_004018e3;
    WStack_4b0.lpszClassName = s_BATCHRECIPEDIALOGCLASS_00506c88;
    WStack_4b0.lpszMenuName = (LPCSTR)0x0;
    WStack_4b0.style = 3;
    RegisterClassA(&WStack_4b0);
    WStack_140.cbClsExtra = 0;
    WStack_140.cbWndExtra = 0;
    WStack_140.hbrBackground = (HBRUSH)0xc;
    WStack_140.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_140.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_140.hInstance = param_1;
    WStack_140.lpfnWndProc = (WNDPROC)&LAB_004018ed;
    WStack_140.lpszClassName = s_BATCHFERMENTCLASS_00506c74;
    WStack_140.lpszMenuName = (LPCSTR)0x0;
    WStack_140.style = 3;
    RegisterClassA(&WStack_140);
    WStack_460.cbClsExtra = 0;
    WStack_460.cbWndExtra = 0;
    WStack_460.hbrBackground = (HBRUSH)0xc;
    WStack_460.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_460.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_460.hInstance = param_1;
    WStack_460.lpfnWndProc = (WNDPROC)&LAB_004018f2;
    WStack_460.lpszClassName = s_BATCHBOTTLECLASS_00506c60;
    WStack_460.lpszMenuName = (LPCSTR)0x0;
    WStack_460.style = 3;
    RegisterClassA(&WStack_460);
    WStack_230.cbClsExtra = 0;
    WStack_230.cbWndExtra = 0;
    WStack_230.hbrBackground = (HBRUSH)0xc;
    WStack_230.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_230.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_230.hInstance = param_1;
    WStack_230.lpfnWndProc = (WNDPROC)&LAB_00401a0f;
    WStack_230.lpszClassName = s_BATCHNOTESCLASS_00506c50;
    WStack_230.lpszMenuName = (LPCSTR)0x0;
    WStack_230.style = 3;
    RegisterClassA(&WStack_230);
    WStack_410.cbClsExtra = 0;
    WStack_410.cbWndExtra = 0;
    WStack_410.hbrBackground = (HBRUSH)0xc;
    WStack_410.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_410.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_410.hInstance = param_1;
    WStack_410.lpfnWndProc = (WNDPROC)&LAB_0040119a;
    WStack_410.lpszClassName = s_BATCHINVCLASS_00506c3c;
    WStack_410.lpszMenuName = (LPCSTR)0x0;
    WStack_410.style = 3;
    RegisterClassA(&WStack_410);
    WStack_a0.cbClsExtra = 0;
    WStack_a0.cbWndExtra = 0;
    WStack_a0.hbrBackground = (HBRUSH)0xc;
    WStack_a0.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_a0.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_a0.hInstance = param_1;
    WStack_a0.lpfnWndProc = (WNDPROC)&LAB_00401325;
    WStack_a0.lpszClassName = s_MASHENTRYCLASS1_00506c20;
    WStack_a0.lpszMenuName = (LPCSTR)0x0;
    WStack_a0.style = 3;
    RegisterClassA(&WStack_a0);
    WStack_3c0.cbClsExtra = 0;
    WStack_3c0.cbWndExtra = 0;
    WStack_3c0.hbrBackground = (HBRUSH)0xc;
    WStack_3c0.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_3c0.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_3c0.hInstance = param_1;
    WStack_3c0.lpfnWndProc = (WNDPROC)&LAB_00401325;
    WStack_3c0.lpszClassName = s_RECIPEMASHENTRYCLASS_004f4ef4;
    WStack_3c0.lpszMenuName = (LPCSTR)0x0;
    WStack_3c0.style = 3;
    RegisterClassA(&WStack_3c0);
    WStack_1e0.cbClsExtra = 0;
    WStack_1e0.cbWndExtra = 0;
    WStack_1e0.hbrBackground = (HBRUSH)0xc;
    WStack_1e0.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_1e0.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_1e0.hInstance = param_1;
    WStack_1e0.lpfnWndProc = (WNDPROC)&LAB_00401a37;
    WStack_1e0.lpszClassName = s_BATCHYEASTCLASS_00506bf8;
    WStack_1e0.lpszMenuName = (LPCSTR)0x0;
    WStack_1e0.style = 3;
    RegisterClassA(&WStack_1e0);
    WStack_370.cbClsExtra = 0;
    WStack_370.cbWndExtra = 0;
    WStack_370.hbrBackground = (HBRUSH)0xc;
    WStack_370.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_370.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_370.hInstance = param_1;
    WStack_370.lpfnWndProc = (WNDPROC)&LAB_00401a3c;
    WStack_370.lpszClassName = s_BATCHEXTRACLASS_00506be4;
    WStack_370.lpszMenuName = (LPCSTR)0x0;
    WStack_370.style = 3;
    RegisterClassA(&WStack_370);
    WStack_f0.cbClsExtra = 0;
    WStack_f0.cbWndExtra = 0;
    WStack_f0.hbrBackground = (HBRUSH)0xc;
    WStack_f0.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_f0.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_f0.hInstance = param_1;
    WStack_f0.lpfnWndProc = (WNDPROC)&LAB_004018fc;
    WStack_f0.lpszClassName = s_HYDROMETERCLASS_00506bd4;
    WStack_f0.lpszMenuName = (LPCSTR)0x0;
    WStack_f0.style = 3;
    RegisterClassA(&WStack_f0);
    WStack_320.cbClsExtra = 0;
    WStack_320.cbWndExtra = 0;
    WStack_320.hbrBackground = (HBRUSH)0xc;
    WStack_320.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_320.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_320.hInstance = param_1;
    WStack_320.lpfnWndProc = (WNDPROC)&LAB_00401663;
    WStack_320.lpszClassName = s_ALCOHOLCLASS_00506bc0;
    WStack_320.lpszMenuName = (LPCSTR)0x0;
    WStack_320.style = 3;
    RegisterClassA(&WStack_320);
    WStack_190.cbClsExtra = 0;
    WStack_190.cbWndExtra = 0;
    WStack_190.hbrBackground = (HBRUSH)0xc;
    WStack_190.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_190.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_190.hInstance = param_1;
    WStack_190.lpfnWndProc = (WNDPROC)&LAB_0040100f;
    WStack_190.lpszClassName = s_RECIPEYEASTCLASS_00506bac;
    WStack_190.lpszMenuName = (LPCSTR)0x0;
    WStack_190.style = 3;
    RegisterClassA(&WStack_190);
    WStack_578.cbClsExtra = 0;
    WStack_578.cbWndExtra = 0;
    WStack_578.hbrBackground = (HBRUSH)0xc;
    WStack_578.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_578.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_578.hInstance = param_1;
    WStack_578.lpfnWndProc = (WNDPROC)&LAB_00401172;
    WStack_578.lpszClassName = s_RECIPEEXTRACLASS_00506b98;
    WStack_578.lpszMenuName = (LPCSTR)0x0;
    WStack_578.style = 3;
    RegisterClassA(&WStack_578);
    WStack_550.cbClsExtra = 0;
    WStack_550.cbWndExtra = 0;
    WStack_550.hbrBackground = (HBRUSH)0xc;
    WStack_550.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_550.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_550.hInstance = param_1;
    WStack_550.lpfnWndProc = (WNDPROC)&LAB_00401343;
    WStack_550.lpszClassName = s_WATERNEEDSCLASS_00506b7c;
    WStack_550.lpszMenuName = (LPCSTR)0x0;
    WStack_550.style = 3;
    RegisterClassA(&WStack_550);
    WStack_528.cbClsExtra = 0;
    WStack_528.cbWndExtra = 0;
    WStack_528.hbrBackground = (HBRUSH)0xc;
    WStack_528.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_528.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_528.hInstance = param_1;
    WStack_528.lpfnWndProc = (WNDPROC)&LAB_00401352;
    WStack_528.lpszClassName = s_BATCHWATERNEEDSCLASS_004f4edc;
    WStack_528.lpszMenuName = (LPCSTR)0x0;
    WStack_528.style = 3;
    RegisterClassA(&WStack_528);
    WStack_4d8.cbClsExtra = 0;
    WStack_4d8.cbWndExtra = 0;
    WStack_4d8.hbrBackground = (HBRUSH)0xc;
    WStack_4d8.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_4d8.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_4d8.hInstance = param_1;
    WStack_4d8.lpfnWndProc = (WNDPROC)&LAB_0040134d;
    WStack_4d8.lpszClassName = s_WATERWORKCLASS_00506b50;
    WStack_4d8.lpszMenuName = (LPCSTR)0x0;
    WStack_4d8.style = 3;
    RegisterClassA(&WStack_4d8);
    WStack_488.cbClsExtra = 0;
    WStack_488.cbWndExtra = 0;
    WStack_488.hbrBackground = (HBRUSH)0xc;
    WStack_488.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_488.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_488.hInstance = param_1;
    WStack_488.lpfnWndProc = (WNDPROC)&LAB_00401a87;
    WStack_488.lpszClassName = s_BATCHWATERWORKCLASS_004f4ec8;
    WStack_488.lpszMenuName = (LPCSTR)0x0;
    WStack_488.style = 3;
    RegisterClassA(&WStack_488);
    WStack_438.cbClsExtra = 0;
    WStack_438.cbWndExtra = 0;
    WStack_438.hbrBackground = (HBRUSH)0xc;
    WStack_438.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_438.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_438.hInstance = param_1;
    WStack_438.lpfnWndProc = (WNDPROC)&LAB_0040155f;
    WStack_438.lpszClassName = s_METRICCLASS_00506b2c;
    WStack_438.lpszMenuName = (LPCSTR)0x0;
    WStack_438.style = 3;
    RegisterClassA(&WStack_438);
    WStack_3e8.cbClsExtra = 0;
    WStack_3e8.cbWndExtra = 0;
    WStack_3e8.hbrBackground = (HBRUSH)0xc;
    WStack_3e8.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_3e8.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_3e8.hInstance = param_1;
    WStack_3e8.lpfnWndProc = (WNDPROC)&LAB_00401988;
    WStack_3e8.lpszClassName = s_STRIKETEMPCLASS_004f4c38;
    WStack_3e8.lpszMenuName = (LPCSTR)0x0;
    WStack_3e8.style = 3;
    RegisterClassA(&WStack_3e8);
    WStack_398.cbClsExtra = 0;
    WStack_398.cbWndExtra = 0;
    WStack_398.hbrBackground = (HBRUSH)0xc;
    WStack_398.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_398.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_398.hInstance = param_1;
    WStack_398.lpfnWndProc = (WNDPROC)&LAB_0040178f;
    WStack_398.lpszClassName = s_STEPCLASS_00506b0c;
    WStack_398.lpszMenuName = (LPCSTR)0x0;
    WStack_398.style = 3;
    RegisterClassA(&WStack_398);
    WStack_348.cbClsExtra = 0;
    WStack_348.cbWndExtra = 0;
    WStack_348.hbrBackground = (HBRUSH)0xc;
    WStack_348.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_348.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_348.hInstance = param_1;
    WStack_348.lpfnWndProc = (WNDPROC)&LAB_00401645;
    WStack_348.lpszClassName = s_BATCHSTEPCLASS_00506af8;
    WStack_348.lpszMenuName = (LPCSTR)0x0;
    WStack_348.style = 3;
    RegisterClassA(&WStack_348);
    WStack_2f8.cbClsExtra = 0;
    WStack_2f8.cbWndExtra = 0;
    WStack_2f8.hbrBackground = GetStockObject(0);
    WStack_2f8.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_2f8.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_2f8.hInstance = param_1;
    WStack_2f8.lpfnWndProc = (WNDPROC)&DAT_0040191f;
    WStack_2f8.lpszClassName = s_WATERGRAPHCLASS_00506adc;
    WStack_2f8.lpszMenuName = (LPCSTR)0x0;
    WStack_2f8.style = 3;
    RegisterClassA(&WStack_2f8);
    WStack_2a8.cbClsExtra = 0;
    WStack_2a8.cbWndExtra = 0;
    WStack_2a8.hbrBackground = GetStockObject(0);
    WStack_2a8.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_2a8.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_2a8.hInstance = param_1;
    WStack_2a8.lpfnWndProc = (WNDPROC)&LAB_004019c4;
    WStack_2a8.lpszClassName = s_BATCHWATERGRAPHCLASS_004f4d10;
    WStack_2a8.lpszMenuName = (LPCSTR)0x0;
    WStack_2a8.style = 3;
    RegisterClassA(&WStack_2a8);
    WStack_258.cbClsExtra = 0;
    WStack_258.cbWndExtra = 0;
    WStack_258.hbrBackground = GetStockObject(0);
    WStack_258.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_258.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_258.hInstance = param_1;
    WStack_258.lpfnWndProc = (WNDPROC)&LAB_004014dd;
    WStack_258.lpszClassName = s_MASHGRAPHCLASS_00506ab0;
    WStack_258.lpszMenuName = (LPCSTR)0x0;
    WStack_258.style = 3;
    RegisterClassA(&WStack_258);
    WStack_208.cbClsExtra = 0;
    WStack_208.cbWndExtra = 0;
    WStack_208.hbrBackground = GetStockObject(0);
    WStack_208.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_208.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_208.hInstance = param_1;
    WStack_208.lpfnWndProc = (WNDPROC)&LAB_00401528;
    WStack_208.lpszClassName = s_BATCHMASHGRAPHCLASS_00506a90;
    WStack_208.lpszMenuName = (LPCSTR)0x0;
    WStack_208.style = 3;
    RegisterClassA(&WStack_208);
    WStack_1b8.cbClsExtra = 0;
    WStack_1b8.cbWndExtra = 0;
    WStack_1b8.hbrBackground = GetStockObject(0);
    WStack_1b8.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_1b8.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_1b8.hInstance = param_1;
    WStack_1b8.lpfnWndProc = (WNDPROC)&LAB_00401893;
    WStack_1b8.lpszClassName = s_BATCHDETAILMASHGRAPHCLASS_004f4c1c;
    WStack_1b8.lpszMenuName = (LPCSTR)0x0;
    WStack_1b8.style = 3;
    RegisterClassA(&WStack_1b8);
    WStack_168.cbClsExtra = 0;
    WStack_168.cbWndExtra = 0;
    WStack_168.hbrBackground = (HBRUSH)0xc;
    WStack_168.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_168.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_168.hInstance = param_1;
    WStack_168.lpfnWndProc = (WNDPROC)&LAB_00401037;
    WStack_168.lpszClassName = s_NATURALCARBCLASS_00506a68;
    WStack_168.lpszMenuName = (LPCSTR)0x0;
    WStack_168.style = 3;
    RegisterClassA(&WStack_168);
    WStack_118.cbClsExtra = 0;
    WStack_118.cbWndExtra = 0;
    WStack_118.hbrBackground = (HBRUSH)0xc;
    WStack_118.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_118.hIcon = (HICON)0x0;
    WStack_118.hInstance = param_1;
    WStack_118.lpfnWndProc = (WNDPROC)&LAB_00401852;
    WStack_118.lpszClassName = s_TIMESHEETCLASS_00506a58;
    WStack_118.lpszMenuName = (LPCSTR)0x0;
    WStack_118.style = 3;
    RegisterClassA(&WStack_118);
    WStack_c8.cbClsExtra = 0;
    WStack_c8.cbWndExtra = 0;
    WStack_c8.hbrBackground = (HBRUSH)0xc;
    WStack_c8.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_c8.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_c8.hInstance = param_1;
    WStack_c8.lpfnWndProc = (WNDPROC)&LAB_00401ad7;
    WStack_c8.lpszClassName = s_DILUTIONCLASS_004f4ab0;
    WStack_c8.lpszMenuName = (LPCSTR)0x0;
    WStack_c8.style = 3;
    RegisterClassA(&WStack_c8);
    WStack_78.cbClsExtra = 0;
    WStack_78.cbWndExtra = 0;
    WStack_78.hbrBackground = (HBRUSH)0xc;
    WStack_78.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_78.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_78.hInstance = param_1;
    WStack_78.lpfnWndProc = (WNDPROC)&LAB_004015b4;
    WStack_78.lpszClassName = s_DATECALC_00504d20;
    WStack_78.lpszMenuName = (LPCSTR)0x0;
    WStack_78.style = 3;
    RegisterClassA(&WStack_78);
    WStack_28.cbClsExtra = 0;
    WStack_28.cbWndExtra = 0;
    WStack_28.hbrBackground = (HBRUSH)0xc;
    WStack_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_28.hIcon = LoadIconA(param_1,s_GENICON_00506d1c);
    WStack_28.hInstance = param_1;
    WStack_28.lpfnWndProc = (WNDPROC)&LAB_004018b1;
    WStack_28.lpszClassName = s_BOILCLASS_00506a18;
    WStack_28.lpszMenuName = (LPCSTR)0x0;
    WStack_28.style = 3;
    RegisterClassA(&WStack_28);
  }
  hWnd = CreateWindowExA(0,s_GENERIC_00506d0c,s_ProMash_Version_1_5_a_00505754,0x80cb0000,0,0,0x280,
                         0x1e0,(HWND)0x0,(HMENU)0x0,param_1,(LPVOID)0x0);
  if (hWnd == (HWND)0x0) {
    return 0;
  }
  IStack_580.dwSize = 8;
  IStack_580.dwICC = 0x100;
  InitCommonControlsEx(&IStack_580);
  ShowWindow(hWnd,1);
  UpdateWindow(hWnd);
  iVar1 = GetMessageA(&tStack_59c,(HWND)0x0,0,0);
  while (iVar1 != 0) {
    BVar2 = IsDialogMessageA(DAT_0058590c,&tStack_59c);
    if (((((((((BVar2 == 0) && (BVar2 = IsDialogMessageA(DAT_005869fc,&tStack_59c), BVar2 == 0)) &&
             (BVar2 = IsDialogMessageA(DAT_00592244,&tStack_59c), BVar2 == 0)) &&
            (((BVar2 = IsDialogMessageA(DAT_00592ac0,&tStack_59c), BVar2 == 0 &&
              (BVar2 = IsDialogMessageA(DAT_005929a0,&tStack_59c), BVar2 == 0)) &&
             ((BVar2 = IsDialogMessageA(DAT_00597e28,&tStack_59c), BVar2 == 0 &&
              ((BVar2 = IsDialogMessageA(DAT_0059aa50,&tStack_59c), BVar2 == 0 &&
               (BVar2 = IsDialogMessageA(DAT_00592c8c,&tStack_59c), BVar2 == 0)))))))) &&
           (BVar2 = IsDialogMessageA(DAT_00597e2c,&tStack_59c), BVar2 == 0)) &&
          (((((BVar2 = IsDialogMessageA(DAT_0058d01c,&tStack_59c), BVar2 == 0 &&
              (BVar2 = IsDialogMessageA(DAT_00592814,&tStack_59c), BVar2 == 0)) &&
             (BVar2 = IsDialogMessageA(DAT_005993bc,&tStack_59c), BVar2 == 0)) &&
            ((BVar2 = IsDialogMessageA(DAT_005993c8,&tStack_59c), BVar2 == 0 &&
             (BVar2 = IsDialogMessageA(DAT_00585b9c,&tStack_59c), BVar2 == 0)))) &&
           (BVar2 = IsDialogMessageA(DAT_0056f7f8,&tStack_59c), BVar2 == 0)))) &&
         (((BVar2 = IsDialogMessageA(DAT_0056de28,&tStack_59c), BVar2 == 0 &&
           (BVar2 = IsDialogMessageA(DAT_0057c560,&tStack_59c), BVar2 == 0)) &&
          (((BVar2 = IsDialogMessageA(DAT_0058139c,&tStack_59c), BVar2 == 0 &&
            (((BVar2 = IsDialogMessageA(DAT_00581ca0,&tStack_59c), BVar2 == 0 &&
              (BVar2 = IsDialogMessageA(DAT_00586708,&tStack_59c), BVar2 == 0)) &&
             (BVar2 = IsDialogMessageA(DAT_00586a04,&tStack_59c), BVar2 == 0)))) &&
           (((BVar2 = IsDialogMessageA(DAT_00584644,&tStack_59c), BVar2 == 0 &&
             (BVar2 = IsDialogMessageA(DAT_005869f4,&tStack_59c), BVar2 == 0)) &&
            (BVar2 = IsDialogMessageA(DAT_00587260,&tStack_59c), BVar2 == 0)))))))) &&
        (((BVar2 = IsDialogMessageA(DAT_00586a24,&tStack_59c), BVar2 == 0 &&
          (BVar2 = IsDialogMessageA(DAT_005869c8,&tStack_59c), BVar2 == 0)) &&
         ((BVar2 = IsDialogMessageA(DAT_00584540,&tStack_59c), BVar2 == 0 &&
          (((BVar2 = IsDialogMessageA(DAT_00584648,&tStack_59c), BVar2 == 0 &&
            (BVar2 = IsDialogMessageA(DAT_00585280,&tStack_59c), BVar2 == 0)) &&
           (BVar2 = IsDialogMessageA(DAT_005885c0,&tStack_59c), BVar2 == 0)))))))) &&
       (((BVar2 = IsDialogMessageA(DAT_00586a14,&tStack_59c), BVar2 == 0 &&
         (BVar2 = IsDialogMessageA(DAT_00586e44,&tStack_59c), BVar2 == 0)) &&
        (BVar2 = IsDialogMessageA(DAT_00582a7c,&tStack_59c), BVar2 == 0)))) {
      TranslateMessage(&tStack_59c);
      DispatchMessageA(&tStack_59c);
    }
    iVar1 = GetMessageA(&tStack_59c,(HWND)0x0,0,0);
  }
  return tStack_59c.wParam;
}

