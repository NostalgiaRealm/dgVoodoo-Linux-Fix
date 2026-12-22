/*
 * FUN_1009e8c9 at 1009e8c9
 * int __thiscall FUN_1009e8c9(void * this, uint param_1)
 * Address ranges: 1009e8c9-1009eb4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1009e8c9(void *this,uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int **ppiVar8;
  undefined4 *puVar9;
  undefined4 local_a8 [2];
  undefined4 local_a0;
  undefined4 local_9c;
  uint local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_6c;
  uint local_68;
  uint local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  uint local_50;
  uint local_4c;
  int *local_48;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  uint local_30;
  SIZE_T local_2c;
  undefined4 local_28;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  SIZE_T local_10;
  uint local_c;
  
  uVar6 = *(uint *)((int)this + 0x2c);
  if (uVar6 < param_1 * 2) {
    uVar7 = *(uint *)((int)this + 0x30);
    uVar6 = (3 - (uint)(uVar6 * 3 < param_1)) * param_1;
    if (((uVar7 != 0) && (uVar7 < *(int *)((int)this + 0x34) + uVar6)) &&
       (param_1 <= uVar7 - *(int *)((int)this + 0x34))) {
      uVar6 = param_1;
    }
  }
  uVar7 = *(uint *)((int)this + 0x28);
  uVar6 = (uVar7 - 1) + uVar6 & -uVar7;
  if ((*(int *)((int)this + 0x30) != 0) &&
     (*(uint *)((int)this + 0x30) < *(int *)((int)this + 0x34) + uVar6)) {
    return 0;
  }
  local_3c = 0;
  local_4c = uVar6;
  local_40 = uVar6;
  FUN_100a7557(&local_1c,uVar6 / uVar7);
  uVar7 = local_14;
  local_38 = (int *)FUN_100ae389(local_14);
  local_34 = (int *)FUN_100ae389(local_10);
  local_2c = local_10;
  local_30 = uVar7;
  local_28 = 0;
  local_58 = CONCAT44(local_58._4_4_,(uint)local_58);
  if ((local_38 == (int *)0x0) ||
     (local_58 = CONCAT44(local_58._4_4_,(uint)local_58), local_34 == (int *)0x0))
  goto LAB_1009eb37;
  FUN_100aedcc(local_38,0,uVar7);
  FUN_100aedcc(local_34,0,local_10);
  *(int *)((int)local_38 + ((uVar7 & 0xfffffffc) - 4)) = local_1c;
  *(undefined4 *)((int)local_34 + ((local_10 & 0xfffffffc) - 4)) = local_18;
  iVar3 = *(int *)((int)this + 8);
  if (iVar3 == 0) {
    local_6c = 2;
    if (*(char *)((int)this + 0x5c) != '\0') {
      local_6c = 5;
    }
  }
  else {
    local_6c = 4;
  }
  local_a0 = 0x10000;
  local_68 = -(uint)(iVar3 != 0) & 3;
  local_64 = (uint)(iVar3 != 0);
  local_60 = 0;
  local_5c = 0;
  local_a8[0] = 1;
  local_90 = 1;
  local_8c = 1;
  local_8a = 1;
  local_84 = 1;
  local_7c = 1;
  local_9c = 0;
  local_94 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  piVar1 = *(int **)(*(int *)((int)this + 4) * 0x18 + *(int *)this);
  uVar2 = 0xac3;
  if (iVar3 == 1) {
    uVar2 = 0x400;
  }
  local_98 = uVar6;
  iVar3 = (**(code **)(*piVar1 + 0x6c))(piVar1,&local_6c,0,local_a8,uVar2,0,&DAT_100b4198,&local_48)
  ;
  if (iVar3 < 0) goto LAB_1009eb37;
  local_14 = 0;
  local_10 = 0;
  iVar3 = (**(code **)(*local_48 + 0x20))(local_48,0,&local_14,local_44);
  if (-1 < iVar3) {
    local_58 = (**(code **)(*local_48 + 0x2c))(local_48);
    uVar7 = (uint)((ulonglong)local_58 >> 0x20);
    local_c = (uint)local_58;
    local_50 = FUN_1009f466((void *)((int)this + 0x3c),local_c,uVar7);
    if (local_50 == *(uint *)((int)this + 0x44)) {
LAB_1009eb01:
      FUN_1009f377((void *)((int)this + 0x3c),local_50,local_c,uVar7,(undefined4 *)&local_58,
                   &local_48);
    }
    else {
      iVar3 = *(int *)((int)this + 0x40);
      iVar4 = local_50 * 0x38;
      if ((*(uint *)(iVar4 + iVar3) != local_c) || (*(uint *)(iVar4 + 4 + iVar3) != uVar7))
      goto LAB_1009eb01;
      ppiVar8 = &local_48;
      puVar9 = (undefined4 *)(iVar3 + 0x10 + iVar4);
      for (iVar5 = 10; uVar6 = local_4c, iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *ppiVar8;
        ppiVar8 = ppiVar8 + 1;
        puVar9 = puVar9 + 1;
      }
    }
    iVar3 = FUN_1009f306((void *)((int)this + 0x3c),(uint *)&local_58);
    if (iVar3 != 0) {
      *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + uVar6;
      return iVar3;
    }
  }
  (**(code **)(*local_48 + 8))(local_48);
LAB_1009eb37:
  thunk_FUN_100ae36c(local_38);
  thunk_FUN_100ae36c(local_34);
  return 0;
}

