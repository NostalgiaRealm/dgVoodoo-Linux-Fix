/*
 * FUN_100f2fa0 at 100f2fa0
 * undefined FUN_100f2fa0(void)
 * Address ranges: 100f2fa0-100f32af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100f2fa0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,int param_6,
            int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined1 auStack_44 [4];
  
  uVar9 = 0x8876086c;
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar4 = true;
    iVar8 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar8 == 0) {
      FUN_10007af0(0);
      bVar4 = true;
    }
  }
  if ((((param_2 - 1U < 6 && param_8 != 0) &&
       (param_5 < *(uint *)(*(int *)(param_1 + 0x50) + 0xb4) && param_6 != 0)) &&
      (param_7 - 0x65U < 2)) && (*(char *)(param_1 + -0x6410) != '\0')) {
    iVar8 = param_1 + -0x66b4;
    iVar1 = *(int *)(param_1 + -0x6268);
    uVar9 = 0;
    uVar6 = FUN_100f13d0(iVar8);
    uVar7 = FUN_100f1470(iVar8,uVar6,iVar1 != 0);
    uVar10 = FUN_100e93b0(iVar8,uVar7);
    if ((((uVar10 & 1) != 0) && (uVar10 = FUN_100f1510(iVar8), (uVar10 & 1) != 0)) &&
       ((uVar10 = FUN_100f19c0(iVar8), (uVar10 & 1) != 0 &&
        (uVar10 = FUN_100e9860(iVar8), (uVar10 & 1) != 0)))) {
      uVar9 = 0x8876086c;
      if ((((*(uint *)(*(int *)(param_1 + 0x5c24) + 0x10) & *(uint *)(param_1 + -0x60)) == 1) &&
          (uVar9 = 0, *(char *)(param_1 + -0x17) == '\0')) && (*(int *)(param_1 + -0x669c) != 0)) {
        FUN_1017bef0(auStack_44);
        if ((*(int *)(param_1 + -0x6064) == 0) && (*(char *)(param_1 + -0x15) != '\0')) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        if ((*(int *)(param_1 + -0x6268) == 0) && (*(int *)(*(int *)(param_1 + 0x5c24) + 4) == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        uVar11 = 3;
        if (!bVar3 || !bVar5) {
          uVar11 = 1;
        }
        uVar2 = *(uint *)(param_1 + -0x6304);
        uVar11 = uVar2 & 0xfffffff9 | (uint)(*(int *)(param_1 + -0x6064) != 0) << 2 | uVar11;
        *(uint *)(param_1 + -0x6304) = uVar11;
        *(byte *)(param_1 + -0x59ee) = uVar11 != uVar2 | *(byte *)(param_1 + -0x59ee);
        iVar1 = *(int *)(param_1 + 0x5bd0);
        FUN_100e9990(iVar8);
        FUN_1000be40(iVar8,iVar1 == 0);
        uVar9 = FUN_100117f0(iVar8,param_1 + 0x5c24,param_2,param_3,param_4,param_5,param_6,param_7,
                             param_8);
        FUN_1017be40(auStack_44);
      }
    }
  }
  if (bVar4) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar9;
}

