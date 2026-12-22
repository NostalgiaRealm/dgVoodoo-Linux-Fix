/*
 * FUN_18009df3c at 18009df3c
 * undefined __fastcall FUN_18009df3c(undefined8 * param_1)
 * Address ranges: 18009df3c-18009df7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009df3c(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = param_1[1];
  if ((undefined8 *)*param_1 == (undefined8 *)0x0) {
    FUN_1800fa68c((undefined1 *)*(undefined8 **)(lVar1 + 0x10),0,0x400);
  }
  else {
    FUN_1800fa6b0(*(undefined8 **)(lVar1 + 0x10),(undefined8 *)*param_1,0x400);
  }
  *(undefined1 *)(lVar1 + 0x191) = 1;
  FUN_18009cff8(lVar1,'\0','\0');
  return;
}

