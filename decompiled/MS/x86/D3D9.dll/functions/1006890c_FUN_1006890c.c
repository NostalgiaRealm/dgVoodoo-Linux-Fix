/*
 * FUN_1006890c at 1006890c
 * undefined1 __stdcall FUN_1006890c(uint param_1, undefined4 param_2, undefined4 * param_3, int param_4, int param_5, int * param_6)
 * Address ranges: 1006890c-10068b5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1
FUN_1006890c(uint param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5,
            int *param_6)

{
  byte *pbVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined4 local_5358 [4778];
  int local_8b0 [4];
  int local_8a0;
  int local_898 [3];
  int local_88c [9];
  undefined1 *local_868;
  undefined2 local_864;
  undefined1 local_84c;
  undefined1 local_84a [1050];
  int local_430 [36];
  uint local_3a0;
  undefined4 local_39c;
  uint local_398;
  undefined1 local_384;
  char local_382;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58 [4];
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_30;
  uint local_20;
  undefined4 local_14;
  
  local_14 = 0x1006892b;
  FUN_10067da9(local_5358,param_3,param_1);
  local_58[0] = param_4;
  local_44 = 0;
  local_48 = local_5358;
  local_58[2] = 0;
  local_58[3] = 0;
  piVar9 = local_58;
  piVar10 = local_8b0;
  for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar10 = *piVar9;
    piVar9 = piVar9 + 1;
    piVar10 = piVar10 + 1;
  }
  FUN_100d150c(local_88c,0,0x45c);
  FUN_100d150c(local_430,0,0x3c0);
  FUN_100d150c(local_898,0,0x38);
  local_898[0] = param_5;
  local_868 = local_84a;
  local_3a0 = param_1;
  local_39c = param_2;
  local_84c = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58[0] = 0;
  local_48 = (undefined4 *)0x0;
  local_44 = 0;
  local_40 = 0;
  local_864 = 0x40;
  local_68 = 0x43425844;
  local_58[1] = 1;
  local_58[2] = 0;
  local_58[3] = 3;
  FUN_100c4926(param_6,&local_68,0x2c);
  local_14 = local_14 & 0xffffff;
  *(int *)(*param_6 + 0x20) = param_6[1] - *param_6;
  uVar6 = 0;
  local_382 = '\0';
  local_30 = local_8a0;
  if ((local_3a0 >> 9 & 1) != 0) {
    local_14 = 0x3000;
    uVar11 = 0xffffffff;
    local_20 = 0xffffffff;
    do {
      uVar3 = local_14;
      cVar5 = *(char *)(uVar6 + local_8a0);
      local_14 = CONCAT31(local_14._1_3_,cVar5);
      uVar4 = local_14;
      if (cVar5 == '\0') {
        if (*(char *)(uVar6 + 0x10 + local_8a0) != '\0') {
          uVar11 = uVar6;
        }
      }
      else {
        local_14._1_1_ = SUB41(uVar3,1);
        if (cVar5 == local_14._1_1_) {
          local_20 = uVar6;
        }
      }
      uVar6 = uVar6 + 1;
      local_14 = uVar4;
    } while (uVar6 < 0x10);
    if ((uVar11 != 0xffffffff) && (local_20 != 0xffffffff)) {
      bVar2 = true;
      local_382 = '\x01';
      local_398 = local_20;
      goto LAB_10068ac0;
    }
  }
  bVar2 = false;
LAB_10068ac0:
  local_384 = 0;
  if (bVar2) {
    local_384 = *(undefined1 *)(local_398 + 0x10 + local_8a0);
    pbVar1 = (byte *)(local_398 + 0x10 + local_8a0);
    *pbVar1 = *pbVar1 | 7;
  }
  cVar5 = FUN_10070d9c(param_6,local_8b0);
  if (cVar5 != '\0') {
    *(int *)(*param_6 + 0x24) = param_6[1] - *param_6;
    if (local_382 != '\0') {
      *(undefined1 *)(local_398 + 0x10 + local_8a0) = local_384;
    }
    uVar7 = FUN_10067e75(param_6,local_8b0);
    if ((char)uVar7 != '\0') {
      *(int *)(*param_6 + 0x28) = param_6[1] - *param_6;
      uVar7 = FUN_10067ff1(param_6,(int)local_8b0);
      if ((char)uVar7 != '\0') {
        FUN_100c4a0b(param_6);
        return 1;
      }
    }
  }
  return local_14._3_1_;
}

