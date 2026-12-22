/*
 * FUN_1007bf60 at 1007bf60
 * undefined FUN_1007bf60(void)
 * Address ranges: 1007bf60-1007c25f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007bf60(int param_1,int param_2,undefined8 param_3,undefined1 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong extraout_x15;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined4 extraout_s18;
  int local_80 [2];
  int local_78 [2];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  ulonglong uStack_58;
  undefined4 local_50;
  undefined1 local_4c;
  undefined1 local_4b;
  
  piVar1 = (int *)(param_1 + 4);
  iVar2 = *piVar1;
  uVar7 = *(undefined8 *)(*(int *)(iVar2 + 0x1344) + 0x938);
  local_50 = 0xffffffff;
  local_4c = 1;
  iVar5 = *(int *)(param_2 + 8);
  local_80[0] = param_2;
  local_78[0] = param_2;
  local_70 = param_3;
  local_68 = uVar7;
  local_4b = param_4;
  if (iVar5 == 8) {
LAB_1007c1e0:
    uVar6 = FUN_10141900(*(undefined4 *)(param_1 + 0xc),
                         *(undefined4 *)(*(int *)(iVar2 + 0x1340) + 0xc),uVar7,&local_60);
    uVar7 = local_68;
    if ((uVar6 & 1) == 0) goto LAB_1007c214;
    uVar8 = *(undefined4 *)(param_1 + 0xc);
    uVar6 = uStack_58 & 0xffffffff;
    uVar3 = local_60._4_4_;
  }
  else {
    if (iVar5 == 9) {
      iVar5 = FUN_1007c400(param_1 + 0x14,local_80);
      if (*(int *)(iVar5 + 8) == 0) {
        FUN_1007c490(extraout_x15 & 0xffffffff,local_80);
        uVar6 = FUN_10141900(*(undefined4 *)(param_1 + 0xc),
                             *(undefined4 *)(*(int *)(*piVar1 + 0x1340) + 0xc),
                             *(undefined8 *)(*(int *)(*piVar1 + 0x1344) + 0x938),&local_60);
        uVar9 = uStack_58 & 0xffffffff;
        uVar8 = (undefined4)local_60;
        uVar7 = local_68;
        if ((uVar6 & 1) != 0) {
          FUN_101350a0(*(undefined4 *)(*piVar1 + 0x1344),local_60 & 0xffffffff,0,uVar9);
          uVar7 = local_68;
        }
      }
      else {
        uVar9 = *(ulonglong *)(iVar5 + 0x10);
        local_60 = *(ulonglong *)(iVar5 + 8);
        uStack_58 = uVar9;
        FUN_1007c490(extraout_x15 & 0xffffffff,local_80);
        uVar9 = uVar9 & 0xffffffff;
        uVar8 = extraout_s18;
      }
      FUN_10135120(*(undefined4 *)(*piVar1 + 0x1344),uVar8,0,uVar9);
      uVar3 = local_60._4_4_;
      FUN_101351a0(*(undefined4 *)(*piVar1 + 0x1344),uVar8,0,uVar9,1,local_60._4_4_,
                   (uVar9 & 0x1fffffff) << 3);
      FUN_1007bde8(param_1,param_2,*(undefined4 *)(param_1 + 0xc),uVar3,uVar9);
      goto LAB_1007c214;
    }
    if (iVar5 != 10) {
      if (iVar5 != 0xb) {
        return;
      }
      FUN_1007c490(param_1 + 0x14,local_80);
      iVar2 = *piVar1;
      uVar7 = *(undefined8 *)(*(int *)(iVar2 + 0x1344) + 0x938);
      goto LAB_1007c1e0;
    }
    uVar6 = FUN_10141900(*(undefined4 *)(param_1 + 0x10),
                         *(undefined4 *)(*(int *)(iVar2 + 0x1340) + 0xc),uVar7,&local_60);
    uVar4 = uStack_58;
    uVar9 = local_60;
    if ((uVar6 & 1) == 0) {
      FUN_10078440(param_2,0,param_3,1);
      return;
    }
    uVar6 = uStack_58 & 0xffffffff;
    FUN_10135120(*(undefined4 *)(*piVar1 + 0x1344),local_60 & 0xffffffff,2,uVar6);
    uVar3 = local_60._4_4_;
    FUN_101351a0(*(undefined4 *)(*piVar1 + 0x1344),uVar9 & 0xffffffff,2,uVar6,1,local_60._4_4_,
                 (uVar4 & 0x1fffffff) << 3);
    uVar8 = *(undefined4 *)(param_1 + 0xc);
  }
  FUN_1007bde8(param_1,param_2,uVar8,uVar3,uVar6);
  uVar7 = local_68;
LAB_1007c214:
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(*(int *)(*piVar1 + 0x1340) + 0xc);
  *(undefined8 *)(param_2 + 0x10) = uVar7;
  FUN_1007bb58(param_1,local_78);
  return;
}

