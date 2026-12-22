/*
 * FUN_18015f718 at 18015f718
 * undefined FUN_18015f718(void)
 * Address ranges: 18015f718-18015f7cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015f718(undefined8 *param_1)

{
  uint uVar1;
  undefined *puVar2;
  code *extraout_x11;
  ulonglong uVar3;
  longlong lVar4;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  uVar3 = 0;
  if (*(int *)(param_1 + 2) != 0) {
    if (*(int *)(param_1 + 2) == 0) {
      lVar4 = 0;
      goto LAB_18015f764;
    }
    do {
      lVar4 = param_1[1] + uVar3 * 0x40;
LAB_18015f764:
      if (*(longlong *)(lVar4 + 0x10) != 0) {
        FUN_1801fe180(param_1[3]);
        (*(code *)puVar2)();
        (*extraout_x11)();
      }
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 2));
  }
  FUN_18021c0c0(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  FUN_18021c0c0(0);
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  return;
}

