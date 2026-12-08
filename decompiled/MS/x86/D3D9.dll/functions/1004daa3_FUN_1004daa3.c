/*
 * FUN_1004daa3 at 1004daa3
 * undefined __fastcall FUN_1004daa3(undefined4 * param_1)
 * Address ranges: 1004daa3-1004db21
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004daa3(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  FUN_100cf390(param_1[4] + param_1[5] * 0x1700 + 0x1880);
  uVar2 = 0;
  if (param_1[2] != 0) {
    if (param_1[2] == 0) {
      puVar1 = (undefined4 *)&DAT_00000004;
      goto LAB_1004dadf;
    }
    do {
      puVar1 = (undefined4 *)(param_1[1] + 0xc + uVar2 * 0x298);
LAB_1004dadf:
      FUN_1004e430((void *)*puVar1,param_1[4],(void *)param_1[5]);
      puVar1 = (undefined4 *)*puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_10008882(puVar1);
        FUN_100d019c(puVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[2]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  FUN_10008882(param_1);
  return;
}

