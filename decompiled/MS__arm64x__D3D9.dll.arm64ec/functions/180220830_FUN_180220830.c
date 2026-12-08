/*
 * FUN_180220830 at 180220830
 * undefined FUN_180220830(void)
 * Address ranges: 180220830-180220983
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180220830(undefined8 param_1,int param_2,undefined8 param_3,longlong param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  uVar4 = FUN_18021f3b8();
  lVar5 = FUN_180220680(uVar4,param_1);
  uVar6 = 0;
  if (lVar5 == 0) goto LAB_1802208f4;
  if (param_2 == 0x46) {
    if (((((*(uint *)(param_4 + 0x20) & 3) == 3) && ((int)*(uint *)(param_4 + 0x10) < 0)) &&
        (*(int *)(param_4 + 0x14) < 0)) &&
       ((*(int *)(param_4 + 0x18) < 0 && (*(int *)(param_4 + 0x1c) < 0)))) {
      uVar1 = *(uint *)(param_4 + 0x10) & 0x7fffffff;
      *(uint *)(lVar5 + 0x44) = uVar1;
      uVar6 = 0;
      uVar2 = *(uint *)(param_4 + 0x14) & 0x7fffffff;
      *(uint *)(lVar5 + 0x48) = uVar2;
      *(uint *)(lVar5 + 0x4c) = (*(uint *)(param_4 + 0x18) & 0x7fffffff) + uVar1;
      *(uint *)(lVar5 + 0x50) = (*(uint *)(param_4 + 0x1c) & 0x7fffffff) + uVar2;
      goto LAB_1802208f4;
    }
LAB_180220884:
    iVar3 = thunk_FUN_180224004(lVar5 + 0x44);
    if (iVar3 == 0) {
      *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(lVar5 + 0x44);
      *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)(lVar5 + 0x48);
      *(int *)(param_4 + 0x18) = *(int *)(lVar5 + 0x4c) - *(int *)(lVar5 + 0x44);
      *(int *)(param_4 + 0x1c) = *(int *)(lVar5 + 0x50) - *(int *)(lVar5 + 0x48);
      *(uint *)(param_4 + 0x20) = *(uint *)(param_4 + 0x20) & 0xfffffffc;
    }
    uVar6 = 0;
    if (iVar3 == 0) goto LAB_1802208f4;
  }
  else if (param_2 == 0x47) goto LAB_180220884;
  uVar6 = thunk_FUN_180224234(*(undefined8 *)(lVar5 + 0x30),param_1,param_2,param_3,param_4);
LAB_1802208f4:
  FUN_18021fb10(uVar4);
  return uVar6;
}

