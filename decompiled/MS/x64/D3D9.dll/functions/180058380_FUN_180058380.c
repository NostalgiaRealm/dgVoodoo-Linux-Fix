/*
 * FUN_180058380 at 180058380
 * undefined __fastcall FUN_180058380(undefined8 * param_1)
 * Address ranges: 180058380-180058442
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180058380(undefined8 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong *plVar3;
  
  FUN_1800fb8d0(param_1[3] + 0x1bc0 + (ulonglong)*(uint *)(param_1 + 4) * 0x1b00);
  if (*(int *)(param_1 + 2) != 0) {
    uVar2 = 0;
    if (*(int *)(param_1 + 2) == 0) {
      plVar3 = (longlong *)&DAT_00000008;
      goto LAB_1800583d4;
    }
    do {
      plVar3 = (longlong *)(((ulonglong)uVar2 * 0x2e0 | 0x10) + param_1[1]);
LAB_1800583d4:
      FUN_180059110(*plVar3,param_1[3],*(uint *)(param_1 + 4));
      puVar1 = (undefined8 *)*plVar3;
      if (puVar1 != (undefined8 *)0x0) {
        FUN_18003f0e0(puVar1);
        FUN_1800fc3d0(puVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 2));
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  FUN_1800fc3d0((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

