/*
 * FUN_14000d4f8 at 14000d4f8
 * undefined8 __fastcall FUN_14000d4f8(undefined8 param_1, undefined8 param_2, WCHAR * param_3)
 * Address ranges: 14000d4f8-14000d59b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_14000d4f8(undefined8 param_1,undefined8 param_2,WCHAR *param_3)

{
  undefined8 uVar1;
  undefined8 local_1e38 [966];
  undefined8 uStack_8;
  
  uStack_8 = 0x14000d502;
  uVar1 = FUN_14000d32c(param_3);
  if ((char)uVar1 == '\0') {
    FUN_14000dbf0();
    FUN_14000cae0(local_1e38);
    FUN_14000f790((longlong)local_1e38);
    if (DAT_14002c2d0 != (HMODULE)0x0) {
      DAT_14002c2d8 = 0;
      DAT_14002c2e8 = 0;
      FreeLibrary(DAT_14002c2d0);
      DAT_14002c2d0 = (HMODULE)0x0;
    }
    if (DAT_14002c2e0 != (HMODULE)0x0) {
      _DAT_14002c2f0 = 0;
      FreeLibrary(DAT_14002c2e0);
      DAT_14002c2e0 = (HMODULE)0x0;
    }
    FUN_14000d178(local_1e38);
  }
  return 1;
}

