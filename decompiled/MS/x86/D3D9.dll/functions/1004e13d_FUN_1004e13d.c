/*
 * FUN_1004e13d at 1004e13d
 * undefined __fastcall FUN_1004e13d(undefined4 * param_1)
 * Address ranges: 1004e13d-1004e1b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004e13d(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  FUN_100cfca0(param_1[4] + param_1[5] * 0x1700 + 0x1880);
  uVar2 = 0;
  if (param_1[2] != 0) {
    do {
      puVar1 = (undefined4 *)(param_1[1] + 0xc + uVar2 * 0x298);
      FUN_1004eafa((void *)*puVar1,param_1[4],(void *)param_1[5]);
      puVar1 = (undefined4 *)*puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_10008800(puVar1);
        FUN_100d0aac(puVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[2]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  FUN_10008800(param_1);
  return;
}

