/*
 * FUN_100b6140 at 100b6140
 * undefined FUN_100b6140(void)
 * Address ranges: 100b6140-100b635b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100b6140(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 in_x7;
  uint extraout_w15;
  int local_d0 [4];
  undefined8 local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 local_78 [2];
  undefined8 local_70;
  ulonglong uStack_68;
  undefined4 local_60;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 local_4c;
  
  FUN_100c0750(*(undefined4 *)(param_1 + 0x10));
  uVar3 = *(undefined4 *)(&DAT_1014baf0 + extraout_w15 * 4);
  if (extraout_w15 < 0xe) {
    local_c0 = 0x1c0000001b;
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  piVar1 = (int *)(param_1 + 0x30);
  iVar4 = *(int *)(*piVar1 + 0x1cf20);
  local_90 = 1;
  uStack_88 = 0;
  local_80 = 0;
  local_54 = 1;
  local_4c = 0;
  iVar5 = iVar4 + *(int *)(*piVar1 + 0x34) * 0x1700;
  local_78[0] = 4;
  uStack_68 = (ulonglong)*(uint *)(param_1 + 4);
  local_70 = 0;
  local_60 = *(undefined4 *)(param_1 + 8);
  local_5c = *(undefined2 *)(param_1 + 0xc);
  local_5a = *(undefined2 *)(param_1 + 0x14);
  local_58 = (undefined4)local_c0;
  iVar6 = FUN_10112d68(iVar5 + 0x1c80,&local_90,0,local_78);
  piVar2 = (int *)(param_1 + 0x34);
  *piVar2 = iVar6;
  if (iVar6 == 0) {
    local_d0[0] = 0;
    FUN_100f9e38(iVar4 + 0x520,*(undefined4 *)(*piVar1 + 0x34),&local_90,0,local_78,0,0,in_x7,
                 local_d0);
    *piVar2 = local_d0[0];
    if (local_d0[0] == 0) {
      return false;
    }
  }
  iVar6 = FUN_100f9090(*(undefined4 *)(iVar5 + 0x1cd8),2);
  *(int *)(param_1 + 0x38) = iVar6;
  if (iVar6 == -1) {
    FUN_10117128(iVar5 + 0x1c80,*piVar2);
    *piVar2 = 0;
  }
  else {
    _uStack_b8 = CONCAT44(uStack_b4,uVar3);
    local_c0 = CONCAT44(8,local_c0._4_4_);
    local_b0 = 0xffffffff00000000;
    local_a0 = 0;
    uStack_a8 = 0;
    uVar3 = *(undefined4 *)(*piVar1 + 0x34);
    puVar7 = (undefined4 *)FUN_100f9c00(*(undefined4 *)(iVar5 + 0x1cd8),local_d0,iVar6,0);
    FUN_100f9ea8(iVar4 + 0x520,uVar3,*piVar2,&local_c0,*puVar7);
  }
  return iVar6 != -1;
}

