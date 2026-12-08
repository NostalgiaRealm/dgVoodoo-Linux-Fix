/*
 * FUN_140008b90 at 140008b90
 * undefined8 __fastcall FUN_140008b90(longlong param_1)
 * Address ranges: 140008b90-140008d3e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140008b90(longlong param_1)

{
  undefined8 uVar1;
  
  FUN_14000e570(param_1,0x3f9,0x140027fe8,0);
  FUN_14000e570(param_1,0x3f9,0x140028010,1);
  FUN_14000e570(param_1,0x3f9,0x140028038,2);
  FUN_14000e570(param_1,0x3f9,0x140028060,3);
  FUN_14000e570(param_1,0x3f9,0x140028088,4);
  FUN_14000e570(param_1,0x401,0x140026688,0);
  FUN_14000e570(param_1,0x401,0x140027520,0x100);
  FUN_14000e570(param_1,0x401,0x140027538,0x200);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,2,20000);
  FUN_14000f0d0(param_1,0x3f9);
  FUN_14000f0d0(param_1,0x3fa);
  FUN_14000f0d0(param_1,0x3f2);
  FUN_14000f0d0(param_1,0x3f7);
  FUN_14000f0d0(param_1,0x401);
  FUN_14000f0d0(param_1,0x3f1);
  FUN_14000f0d0(param_1,0x3f4);
  FUN_14000f0d0(param_1,0x3f6);
  FUN_14000f0d0(param_1,0x3f5);
  FUN_14000f0d0(param_1,0x3f8);
  FUN_14000f0d0(param_1,0x3fb);
  FUN_14000f0d0(param_1,0x3fd);
  FUN_14000f0d0(param_1,0x3fe);
  FUN_14000f0d0(param_1,0x3ff);
  FUN_14000f0d0(param_1,0x3fc);
  uVar1 = FUN_14000f0d0(param_1,0x400);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}

