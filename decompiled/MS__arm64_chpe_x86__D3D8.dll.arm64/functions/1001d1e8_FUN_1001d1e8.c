/*
 * FUN_1001d1e8 at 1001d1e8
 * undefined FUN_1001d1e8(void)
 * Address ranges: 1001d1e8-1001d48b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1001d1e8(int param_1,int *param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 local_a0;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined1 auStack_80 [16];
  int local_70;
  int iStack_6c;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar9 = 0x8876086c;
  if ((((*(char *)(param_1 + 0x91) != '\0') && (*(char *)(param_1 + 0x92) == '\0')) &&
      ((param_4 & 0xffff57ef) == 0)) &&
     (((param_4 >> 0xd & 1) == 0 || (*(char *)(param_1 + 0x90) != '\0')))) {
    local_a0 = 0;
    iVar5 = *(int *)(param_1 + 0x7c);
    local_70 = *(int *)(param_1 + 0x80);
    iStack_6c = *(int *)(param_1 + 0x84);
    uStack_98 = 0;
    iStack_94 = iVar5;
    iStack_90 = local_70;
    iStack_8c = iStack_6c;
    if ((iVar5 < 1 || local_70 < 1) || iStack_6c < 1) {
      iStack_8c = 0;
      iStack_94 = 0;
      iStack_90 = 0;
    }
    if ((iVar5 < 1 || local_70 < 1) || iStack_6c < 1) {
      iVar5 = 0;
      local_70 = 0;
      iStack_6c = 0;
    }
    if (param_3 == (int *)0x0) {
      iVar7 = 0;
      iVar8 = 0;
      iVar6 = 0;
    }
    else {
      iVar6 = *param_3;
      iVar7 = param_3[1];
      iVar8 = param_3[4];
      iVar5 = param_3[2];
      local_70 = param_3[3];
      iStack_6c = param_3[5];
      if ((iVar5 <= iVar6 || local_70 <= iVar7) || iStack_6c <= iVar8) {
        iVar6 = 0;
        iVar7 = 0;
        iVar8 = 0;
        iVar5 = 0;
        local_70 = 0;
        iStack_6c = 0;
      }
    }
    local_50 = CONCAT44(iStack_6c,local_70);
    local_60 = CONCAT44(iVar7,iVar6);
    uStack_58 = CONCAT44(iVar5,iVar8);
    puVar3 = (undefined8 *)FUN_1001ce70(&local_60,auStack_80,&local_a0);
    local_a0 = *puVar3;
    uStack_98 = (undefined4)puVar3[1];
    iStack_94 = (int)((ulonglong)puVar3[1] >> 0x20);
    iStack_90 = (int)puVar3[2];
    iStack_8c = (int)((ulonglong)puVar3[2] >> 0x20);
    uVar4 = FUN_1001cdd0(&local_a0,&local_60);
    if ((uVar4 & 1) != 0) {
      if (*(int *)(param_1 + 0x74) == 3) {
        iVar5 = *(int *)(param_1 + 100);
      }
      else {
        if ((*(char *)(*(int *)(param_1 + 0x5c) + 0x58bd) != '\0') &&
           (*(int *)(param_1 + 0x74) == 0)) {
          return 0x8876086c;
        }
        if (*(int *)(param_1 + 0x20) == 0) {
          return 0x80004005;
        }
        FUN_100357b0(param_1);
        iVar5 = *(int *)(param_1 + 0x20);
      }
      iVar1 = *(int *)(param_1 + 0x14);
      iVar2 = *(int *)(param_1 + 0x10);
      uVar9 = 0;
      if (*(int *)(param_1 + 0x18) == 0) {
        iVar6 = (uint)*(byte *)(param_1 + 0x1e) * iVar6 + iVar2 * iVar7;
      }
      else {
        iVar6 = ((int)(iVar7 + ((uint)(iVar7 >> 1) >> 0x1e)) >> 2) * iVar2 +
                ((int)(iVar6 + ((uint)(iVar6 >> 1) >> 0x1e)) >> 2) * *(int *)(param_1 + 0x18);
      }
      param_2[2] = iVar6 + iVar1 * iVar8 + iVar5;
      *param_2 = iVar2;
      param_2[1] = iVar1;
      FUN_1001d790(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x88),param_3);
      *(char *)(param_1 + 0x92) = '\x01';
    }
  }
  return uVar9;
}

