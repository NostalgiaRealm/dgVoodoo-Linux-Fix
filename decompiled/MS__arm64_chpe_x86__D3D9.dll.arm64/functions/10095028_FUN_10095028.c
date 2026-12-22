/*
 * FUN_10095028 at 10095028
 * undefined FUN_10095028(void)
 * Address ranges: 10095028-100952e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10095028(undefined8 param_1,int param_2,undefined4 param_3,ulonglong param_4,uint param_5,
                 uint param_6,uint *param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  int iStack_74;
  uint local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  uint *local_50;
  
  uVar6 = (undefined1)param_5;
  iVar12 = (int)param_4;
  if (param_6 == 0) {
    local_50 = param_7 + 1;
    puVar1 = param_7 + 4;
    puVar2 = param_7 + 6;
    puVar3 = param_7 + 7;
    if (*(char *)(*(int *)(param_2 + 0xf4) + 0x126d) == '\x03') {
      if (*(ulonglong *)(param_2 + 0x2b0) == 0) {
        *param_7 = 0x40410102;
        *puVar1 = 0xffffffff;
        *puVar3 = 0xffffffff;
        *puVar2 = 0xffffffff;
        *(undefined1 *)local_50 = uVar6;
        param_7[5] = 0xffffffff;
        uVar4 = FUN_10094b58(param_1,param_2,param_3,param_4 & 0xffffffff);
        param_7[8] = uVar4;
        *(undefined1 *)(param_7 + 9) = 0;
        *(undefined1 *)(param_2 + 0x2b8) = 1;
        return;
      }
      uVar7 = *(ulonglong *)(param_2 + 0x2b0) >> ((param_4 & 0xf) << 2);
      if ((uVar7 & 0xf) == 0) {
        uVar6 = 0xe4;
        uVar4 = *(uint *)(&DAT_10187388 + (param_5 >> 2 & 3) * 4);
        uVar5 = *(uint *)(&DAT_10187388 + (param_5 & 3) * 4);
        uVar11 = *(uint *)(param_2 + 0xa4);
        uVar10 = *(uint *)(&DAT_10187388 + (param_5 >> 4 & 3) * 4);
        uVar9 = *(uint *)(&DAT_10187388 + (param_5 >> 6 & 3) * 4);
      }
      else {
        uVar11 = ((uint)uVar7 & 0xf) + 1 | 0x410100;
        uVar10 = 0xffffffff;
        uVar9 = 0xffffffff;
        uVar4 = 0xffffffff;
        uVar5 = 0xffffffff;
      }
      *puVar3 = uVar9;
      *puVar2 = uVar10;
      *param_7 = uVar11;
      *(undefined1 *)local_50 = uVar6;
      *puVar1 = uVar5;
    }
    else {
      uVar5 = FUN_10094ab0(param_1,param_2,param_3,param_4 & 0xffffffff);
      uVar4 = 0xffffffff;
      *param_7 = uVar5;
      *puVar1 = 0xffffffff;
      *puVar3 = 0xffffffff;
      *(undefined1 *)local_50 = uVar6;
      *puVar2 = 0xffffffff;
    }
    param_7[5] = uVar4;
  }
  else if ((param_6 & 0x1800 | param_6 >> 0x14 & 0x7ff) >> 8 == 0xf) {
    uVar4 = *(uint *)(param_2 + 0x2f4);
    iVar8 = *(int *)(param_2 + 0x2f8);
    if (*(char *)(param_2 + 0x521) == '\0') {
      iVar8 = param_2 + *(int *)(param_2 + 0x4e4) * 4;
      uVar4 = *(uint *)(iVar8 + 0x2d0);
      iVar8 = *(int *)(iVar8 + 0x2e0);
    }
    if (iVar8 != iVar12) {
      local_68 = 0;
      iStack_74 = iVar12 << 4;
      local_70 = uVar4 | 0x10000000;
      uStack_6c = 1;
      uStack_7c = *(uint *)(param_2 + 0x80) | 0x40000000;
      local_78 = 0xff;
      local_80 = 8;
      local_88 = 0x36;
      local_90 = param_2;
      uStack_8c = param_3;
      uStack_84 = uVar4;
      FUN_10143768(&local_90,0x2c);
      *(int *)(param_2 + *(int *)(param_2 + 0x4e4) * 4 + 0x2e0) = iVar12;
    }
    uVar5 = 0x40410102;
    if (*(int *)(param_2 + 700) != -1) {
      uVar5 = *(int *)(param_2 + 700) << 0xe | 0x40420300;
    }
    *param_7 = uVar5;
    *(undefined1 *)(param_7 + 1) = uVar6;
    param_7[4] = 0xffffffff;
    param_7[5] = 0xffffffff;
    param_7[6] = 0xffffffff;
    param_7[7] = 0xffffffff;
    param_7[8] = uVar4;
    *(undefined1 *)(param_7 + 9) = 3;
    *(undefined1 *)(param_2 + 0x2b8) = 1;
  }
  return;
}

