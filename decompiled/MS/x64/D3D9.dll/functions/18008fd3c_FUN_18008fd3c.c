/*
 * FUN_18008fd3c at 18008fd3c
 * undefined __fastcall FUN_18008fd3c(longlong param_1, undefined8 * param_2)
 * Address ranges: 18008fd3c-18008fd82
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008fd3c(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + -0xd0);
  if (puVar1 != (undefined8 *)0x0) {
    if (param_2 == (undefined8 *)0x0) {
      FUN_1800fa68c((undefined1 *)puVar1,0,0x400);
    }
    else {
      FUN_1800fa6b0(puVar1,param_2,0x400);
    }
    *(undefined1 *)(param_1 + 0x89) = 1;
    FUN_18008e388(param_1 + -0xe0,'\0');
  }
  return;
}

