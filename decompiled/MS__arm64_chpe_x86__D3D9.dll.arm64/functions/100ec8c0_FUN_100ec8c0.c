/*
 * FUN_100ec8c0 at 100ec8c0
 * undefined FUN_100ec8c0(void)
 * Address ranges: 100ec8c0-100ecb0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ec8c0(int param_1,int param_2,undefined8 *param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *extraout_w8;
  code *extraout_w11;
  int iVar9;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 auStack_60 [2];
  undefined1 auStack_50 [16];
  
  iVar9 = -0x7789f794;
  if (param_2 != 0) {
    if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar1 = true;
      iVar3 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar3 == 0) {
        FUN_10007af0(0);
        bVar1 = true;
      }
    }
    uVar6 = FUN_100039a0(*(undefined4 *)(param_2 + -0x34));
    iVar3 = iVar9;
    if (((uVar6 & 1) == 0) && (iVar3 = 0, *(int *)(param_2 + -0x28) != 0)) {
      iVar3 = iVar9;
    }
    (*(code *)PTR_FUN_10191270)
              (auStack_60,0,0,*(undefined4 *)(param_2 + -0x1c),*(undefined4 *)(param_2 + -0x18));
    if (param_3 == (undefined8 *)0x0) {
      param_3 = auStack_60;
    }
    uStack_68 = param_3[1];
    local_70 = *param_3;
    (*(code *)PTR_FUN_1019120c)(auStack_50,&local_70,auStack_60);
    if (-1 < iVar3) {
      iVar4 = (*(code *)PTR_FUN_101911a8)(auStack_50,&local_70);
      if (iVar4 == 0) {
        iVar3 = iVar9;
      }
      if (-1 < iVar3) {
        iVar4 = *(int *)(param_2 + -0x58);
        if ((*(uint *)(iVar4 + 0xb8) & 0x800) != 0) {
          iVar3 = iVar9;
        }
        if ((-1 < iVar3) && (*(char *)(param_1 + -0x17) == '\0')) {
          FUN_1001fbc0(param_2 + -0x5c,0);
          puVar8 = (undefined4 *)(iVar4 + 0x70);
          puVar7 = (undefined4 *)(*(int *)(param_2 + -0x58) + 0x50);
          uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                            ((float)(int)local_70,(float)local_70._4_4_,(float)(int)uStack_68,
                             (float)uStack_68._4_4_);
          cVar2 = (*extraout_w11)(uVar5,*extraout_w8,*puVar8,*puVar7,param_4);
          if (cVar2 == '\0') {
            iVar3 = -0x7789f7d9;
          }
          FUN_1001fcf0(param_2 + -0x5c);
        }
      }
    }
    iVar9 = iVar3;
    if (bVar1) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  return iVar9;
}

