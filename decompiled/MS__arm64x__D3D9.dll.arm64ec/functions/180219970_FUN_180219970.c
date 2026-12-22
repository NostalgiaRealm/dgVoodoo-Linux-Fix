/*
 * FUN_180219970 at 180219970
 * undefined FUN_180219970(void)
 * Address ranges: 180219970-180219ab7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180219970(undefined8 param_1,int param_2,undefined8 param_3,longlong param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  uVar4 = FUN_180218248();
  lVar5 = FUN_1802197c0(uVar4,param_1);
  uVar6 = 0;
  if (lVar5 == 0) goto LAB_1802199e0;
  if (param_2 == 0x46) {
    if (((((*(uint *)(param_4 + 0x20) & 3) != 3) || (-1 < (int)*(uint *)(param_4 + 0x10))) ||
        (-1 < *(int *)(param_4 + 0x14))) ||
       ((-1 < *(int *)(param_4 + 0x18) || (-1 < *(int *)(param_4 + 0x1c))))) goto LAB_180219a70;
    uVar1 = *(uint *)(param_4 + 0x10) & 0x7fffffff;
    *(uint *)(lVar5 + 0x44) = uVar1;
    uVar2 = *(uint *)(param_4 + 0x14) & 0x7fffffff;
    *(uint *)(lVar5 + 0x48) = uVar2;
    *(uint *)(lVar5 + 0x4c) = (*(uint *)(param_4 + 0x18) & 0x7fffffff) + uVar1;
    *(uint *)(lVar5 + 0x50) = (*(uint *)(param_4 + 0x1c) & 0x7fffffff) + uVar2;
LAB_180219a68:
    uVar6 = 0;
  }
  else {
    if (param_2 == 0x47) {
LAB_180219a70:
      iVar3 = thunk_FUN_18021d404(lVar5 + 0x44);
      if (iVar3 == 0) {
        *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(lVar5 + 0x44);
        *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)(lVar5 + 0x48);
        *(int *)(param_4 + 0x18) = *(int *)(lVar5 + 0x4c) - *(int *)(lVar5 + 0x44);
        *(int *)(param_4 + 0x1c) = *(int *)(lVar5 + 0x50) - *(int *)(lVar5 + 0x48);
        *(uint *)(param_4 + 0x20) = *(uint *)(param_4 + 0x20) & 0xfffffffc;
        goto LAB_180219a68;
      }
    }
    uVar6 = thunk_FUN_18021d634(*(undefined8 *)(lVar5 + 0x30),param_1,param_2,param_3,param_4);
  }
LAB_1802199e0:
  FUN_180218648(uVar4);
  return uVar6;
}

