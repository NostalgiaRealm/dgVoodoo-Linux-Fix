/*
 * FUN_100f2a00 at 100f2a00
 * undefined FUN_100f2a00(void)
 * Address ranges: 100f2a00-100f2cb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100f2a00(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined1 auStack_4c [12];
  
  uVar6 = 0x8876086c;
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar3 = true;
    iVar7 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar7 == 0) {
      FUN_10007af0(0);
    }
  }
  if ((((param_2 - 1U < 6) && (param_7 < *(uint *)(*(int *)(param_1 + 0x50) + 0xb4))) &&
      (*(char *)(param_1 + -0x6410) != '\0')) && (*(int *)(param_1 + -0x128) != 0)) {
    iVar7 = param_1 + -0x66b4;
    iVar1 = *(int *)(param_1 + -0x6268);
    uVar6 = 0;
    uVar4 = FUN_100f13d0(iVar7);
    uVar5 = FUN_100f1470(iVar7,uVar4,iVar1 != 0);
    uVar8 = FUN_100e93b0(iVar7,uVar5);
    if ((((uVar8 & 1) != 0) && (uVar8 = FUN_100f1510(iVar7), (uVar8 & 1) != 0)) &&
       ((uVar8 = FUN_100f19c0(iVar7), (uVar8 & 1) != 0 &&
        (uVar8 = FUN_100e9860(iVar7), (uVar8 & 1) != 0)))) {
      uVar6 = 0x8876086c;
      if ((((*(uint *)(*(int *)(param_1 + 0x5c24) + 0x10) & *(uint *)(param_1 + -0x60) &
            (*(uint *)(param_1 + -100) ^ 0xffffffff)) == 0) &&
          (uVar6 = 0, *(char *)(param_1 + -0x17) == '\0')) && (*(int *)(param_1 + -0x669c) != 0)) {
        FUN_1017bef0(auStack_4c);
        uVar8 = FUN_100109d0(iVar7,*(undefined4 *)(param_1 + 0x5c24));
        if (((uVar8 & 1) == 0) ||
           ((*(int *)(param_1 + -0x6064) == 0 && (*(char *)(param_1 + -0x15) != '\0')))) {
          uVar9 = 1;
        }
        else {
          uVar9 = 3;
        }
        uVar2 = *(uint *)(param_1 + -0x6304);
        uVar9 = uVar2 & 0xfffffff9 | (uint)(*(int *)(param_1 + -0x6064) != 0) << 2 | uVar9;
        *(uint *)(param_1 + -0x6304) = uVar9;
        *(byte *)(param_1 + -0x59ee) = uVar9 != uVar2 | *(byte *)(param_1 + -0x59ee);
        iVar1 = *(int *)(param_1 + 0x5bd0);
        FUN_100e9990(iVar7);
        FUN_1000be40(iVar7,iVar1 == 0);
        uVar6 = FUN_10013150(iVar7,param_1 + 0x5c24,param_3,param_2,param_4,param_5,param_6,param_7)
        ;
        FUN_1017be40(auStack_4c);
      }
    }
  }
  if (bVar3) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar6;
}

