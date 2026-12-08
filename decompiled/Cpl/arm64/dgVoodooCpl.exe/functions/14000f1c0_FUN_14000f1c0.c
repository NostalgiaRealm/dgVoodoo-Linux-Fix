/*
 * FUN_14000f1c0 at 14000f1c0
 * undefined8 __cdecl FUN_14000f1c0(undefined8 param_1, undefined8 param_2, WCHAR * param_3)
 * Address ranges: 14000f1c0-14000f263
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_14000f1c0(undefined8 param_1,undefined8 param_2,WCHAR *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong extraout_x15;
  
  FUN_140001280();
  lVar1 = extraout_x15 * -0x10;
  uVar2 = FUN_14000eff0(param_3);
  if ((uVar2 & 1) == 0) {
    FUN_14000f7c0();
    FUN_14000e878((undefined8 *)(&stack0xffffffffffffffe0 + lVar1));
    FUN_140010f88((longlong)(&stack0xffffffffffffffe0 + lVar1));
    if (DAT_14002c2d0 != 0) {
      DAT_14002c2d8 = 0;
      DAT_14002c2e8 = 0;
      FreeLibrary((HMODULE)DAT_14002c2d0);
      DAT_14002c2d0 = 0;
    }
    if (DAT_14002c2e0 != 0) {
      DAT_14002c2f0 = 0;
      FreeLibrary((HMODULE)DAT_14002c2e0);
      DAT_14002c2e0 = 0;
    }
    FUN_14000ee60((undefined8 *)(&stack0xffffffffffffffe0 + lVar1));
  }
  return 1;
}

