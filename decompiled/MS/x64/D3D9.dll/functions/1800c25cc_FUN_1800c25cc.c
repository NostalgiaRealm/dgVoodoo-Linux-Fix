/*
 * FUN_1800c25cc at 1800c25cc
 * undefined __fastcall FUN_1800c25cc(longlong param_1, uint param_2)
 * Address ranges: 1800c25cc-1800c260d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c25cc(longlong param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(param_1 + 0x40 + (ulonglong)param_2 * 8);
  LOCK();
  piVar1 = (int *)((longlong)puVar3 + 0xcc);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 + *(int *)(puVar3 + 0x19) == 0) {
    FUN_1800c1dfc(puVar3);
  }
  *(undefined8 *)(param_1 + 0x40 + (ulonglong)param_2 * 8) = 0;
  return;
}

