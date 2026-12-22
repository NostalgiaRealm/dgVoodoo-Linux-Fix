/*
 * FUN_10025150 at 10025150
 * undefined FUN_10025150(void)
 * Address ranges: 10025150-1002542b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10025150(int param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,uint param_6,
            int param_7,undefined4 param_8)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined8 local_e0;
  uint local_d8;
  uint uStack_d4;
  undefined4 local_d0 [6];
  undefined1 auStack_b8 [28];
  short local_9c;
  short local_9a;
  undefined1 auStack_80 [64];
  
  iVar4 = (*(code *)PTR_FUN_100c925c)(param_8);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar4 == 0) {
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar5,auStack_b8);
    local_e0 = 0;
    local_d8 = *(uint *)(param_1 + 0x14);
    uStack_d4 = *(uint *)(param_1 + 0x18);
    iVar4 = (*(code *)PTR_FUN_100c91ec)(&local_e0,param_8);
    if ((((iVar4 == 0) || (local_9a != 1)) || (local_9c != 1)) &&
       ((*(int *)(param_1 + 0x34) - 3U < 2 || (*(int *)(param_1 + 0x34) == 5)))) {
      uVar5 = (*pcVar2)();
      (*extraout_w11_00)(uVar5,auStack_80);
    }
    uVar9 = (ulonglong)(param_6 + *(int *)(param_1 + 0x2c) * param_7);
    bVar3 = *(char *)(*(int *)(param_1 + 0x1c) + 0x100c1700) == '\0';
    iVar4 = 4;
    if (bVar3) {
      iVar4 = 1;
    }
    uVar1 = *(uint *)(param_1 + 0x14) >> (ulonglong)(param_6 & 0x1f);
    uVar10 = 0xfffffffc;
    if (bVar3) {
      uVar10 = 0xffffffff;
    }
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    uVar7 = (ulonglong)((uVar1 + iVar4) - 1 & uVar10);
    uVar1 = *(uint *)(param_1 + 0x18) >> (ulonglong)(param_6 & 0x1f);
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    uVar8 = (ulonglong)((uVar1 + iVar4) - 1 & uVar10);
    FUN_10038910(param_1,local_d0);
    FUN_1001fdb0(*(undefined4 *)(param_1 + 0xe0),param_3,param_2,*(undefined4 *)(param_3 + 0xc),
                 *(undefined4 *)(param_2 + 0xc),uVar7 & 0xffffffff,uVar8 & 0xffffffff,
                 uVar9 & 0xffffffff,(int)uVar7);
    (*(code *)PTR_FUN_100c92d0)(param_8);
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}

