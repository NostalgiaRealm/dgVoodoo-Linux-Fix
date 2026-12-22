/*
 * FUN_1801b0f78 at 1801b0f78
 * undefined FUN_1801b0f78(void)
 * Address ranges: 1801b0f78-1801b111b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801b0f78(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 in_x7;
  longlong lVar7;
  longlong lVar8;
  longlong local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_8c;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 local_68 [2];
  undefined8 local_60;
  ulonglong uStack_58;
  undefined4 local_50;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined4 local_48;
  undefined8 local_44;
  undefined8 local_3c;
  
  uVar3 = FUN_1801ba810(&local_a8,*(undefined4 *)(param_1 + 0x14));
  uVar2 = *(undefined4 *)(&DAT_180226020 + (ulonglong)uVar3 * 4);
  if (uVar3 < 0xe) {
    *(undefined1 *)(param_1 + 0x1d) = 1;
    local_a8 = 0x1c0000001b;
  }
  lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x1cf60);
  local_80 = 1;
  uStack_78 = 0;
  local_70 = 0;
  local_44 = 1;
  local_3c = 0;
  lVar7 = lVar8 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x38) + 0x68) * 0x1b00;
  local_68[0] = 4;
  uStack_58 = (ulonglong)*(uint *)(param_1 + 8);
  local_50 = *(undefined4 *)(param_1 + 0xc);
  local_4c = *(undefined2 *)(param_1 + 0x10);
  local_60 = 0;
  local_4a = *(undefined2 *)(param_1 + 0x18);
  local_48 = (undefined4)local_a8;
  lVar5 = FUN_180212878(lVar7 + 0x21f8,&local_80,0,local_68);
  *(longlong *)(param_1 + 0x40) = lVar5;
  if (lVar5 == 0) {
    local_b0 = 0;
    FUN_1802058b0(lVar8 + 0x6d0,*(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x68),&local_80,0,
                  local_68,0,0,in_x7,&local_b0);
    *(longlong *)(param_1 + 0x40) = local_b0;
    if (local_b0 == 0) {
      return false;
    }
  }
  iVar4 = FUN_180204d28(*(undefined8 *)(lVar7 + 0x2270),2);
  *(int *)(param_1 + 0x48) = iVar4;
  if (iVar4 == -1) {
    FUN_180216190(lVar7 + 0x21f8,*(undefined8 *)(param_1 + 0x40));
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  else {
    local_8c = 0;
    local_84 = 0;
    local_a8 = CONCAT44(8,local_a8._4_4_);
    local_98 = 0xffffffff00000000;
    local_90 = 0;
    uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x68);
    local_a0 = uVar2;
    puVar6 = (undefined8 *)FUN_1802056f0(*(undefined8 *)(lVar7 + 0x2270),&local_b0,iVar4,0);
    FUN_180205918(lVar8 + 0x6d0,uVar1,*(undefined8 *)(param_1 + 0x40),&local_a8,*puVar6);
  }
  return iVar4 != -1;
}

