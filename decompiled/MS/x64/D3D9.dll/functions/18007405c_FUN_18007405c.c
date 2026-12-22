/*
 * FUN_18007405c at 18007405c
 * undefined __fastcall FUN_18007405c(undefined8 param_1, longlong * param_2, longlong param_3)
 * Address ranges: 18007405c-18007411b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18007405c(undefined8 param_1,longlong *param_2,longlong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  int iVar4;
  
  if (*(byte *)(param_3 + 0x59) != 0) {
    FUN_1800ec010(param_2,2,0x2000068,(ulonglong)*(byte *)(param_3 + 0x59));
  }
  for (uVar3 = 0; (uint)uVar3 < *(uint *)(param_3 + 0x70); uVar3 = (ulonglong)((uint)uVar3 + 1)) {
    FUN_1800ec010(param_2,4,0x4000069,uVar3);
  }
  if (1 < *(uint *)(param_3 + 0x538)) {
    iVar4 = *(int *)(param_3 + 0x530) * 6;
    if (*(char *)(param_3 + 0x53d) == '\0') {
      uVar1 = iVar4 - 6;
      iVar4 = 6;
      puVar2 = (undefined8 *)((ulonglong)uVar1 * 0x10 + 0x544 + param_3);
    }
    else {
      puVar2 = (undefined8 *)(param_3 + 0x544);
    }
    FUN_1800ec6c0(param_2,puVar2,iVar4);
  }
  return;
}

