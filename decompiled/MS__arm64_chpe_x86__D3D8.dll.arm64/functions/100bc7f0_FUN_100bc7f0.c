/*
 * FUN_100bc7f0 at 100bc7f0
 * undefined FUN_100bc7f0(void)
 * Address ranges: 100bc7f0-100bc91f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100bc7f0(int param_1,int param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_40 [4];
  
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1013d014 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1013d014 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = (*(code *)PTR_FUN_10134120)(DAT_1013d014);
    if (iVar2 == 0) {
      FUN_100065f0(0);
    }
  }
  uVar4 = 0x8876086c;
  local_40[0] = param_2;
  if ((param_3 != (uint *)0x0) && (iVar2 = FUN_10011b50(param_1 + -0x5798,local_40), iVar2 != 0)) {
    if (*(uint *)(param_1 + -0x5768) != 0) {
      uVar3 = 0;
      do {
        if (*(int *)(*(int *)(param_1 + -0x576c) + uVar3 * 4) == param_2) goto LAB_100bc8cc;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + -0x5768));
    }
    uVar3 = 0xffffffff;
LAB_100bc8cc:
    *param_3 = (uint)(uVar3 != 0xffffffff);
    uVar4 = 0;
  }
  if (bVar1) {
    (*(code *)PTR_FUN_101340bc)(DAT_1013d014);
  }
  else {
    *(undefined4 *)(DAT_1013d014 + 0x1c) = 0;
  }
  return uVar4;
}

