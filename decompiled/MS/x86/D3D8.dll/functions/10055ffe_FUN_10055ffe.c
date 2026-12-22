/*
 * FUN_10055ffe at 10055ffe
 * undefined1 __stdcall FUN_10055ffe(uint param_1, undefined4 param_2, undefined4 * param_3, int param_4, int param_5, int * param_6)
 * Address ranges: 10055ffe-10056247
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1
FUN_10055ffe(uint param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5,
            int *param_6)

{
  byte *pbVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined4 local_5068 [4630];
  int local_810 [4];
  int local_800;
  int local_7f8 [3];
  int local_7ec [9];
  undefined1 *local_7c8;
  undefined2 local_7c4;
  undefined1 local_7ac;
  undefined1 local_7aa [906];
  int local_420 [36];
  uint local_390;
  undefined4 local_38c;
  uint local_388;
  undefined1 local_374;
  char local_372;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_30;
  uint local_20;
  undefined4 local_14;
  
  local_14 = 0x1005601d;
  FUN_100555d6(local_5068,param_3,param_1);
  local_50[0] = param_4;
  local_3c = 0;
  local_40 = local_5068;
  local_50[2] = 0;
  local_50[3] = 0;
  piVar9 = local_50;
  piVar10 = local_810;
  for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar10 = *piVar9;
    piVar9 = piVar9 + 1;
    piVar10 = piVar10 + 1;
  }
  FUN_100aedcc(local_7ec,0,0x3cc);
  FUN_100aedcc(local_420,0,0x3c0);
  FUN_100aedcc(local_7f8,0,0x38);
  local_7f8[0] = param_5;
  local_7c8 = local_7aa;
  local_390 = param_1;
  local_38c = param_2;
  local_7ac = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50[0] = 0;
  local_40 = (undefined4 *)0x0;
  local_3c = 0;
  local_38 = 0;
  local_7c4 = 0x40;
  local_60 = 0x43425844;
  local_50[1] = 1;
  local_50[2] = 0;
  local_50[3] = 3;
  FUN_100a2273(param_6,&local_60,0x2c);
  local_14 = local_14 & 0xffffff;
  *(int *)(*param_6 + 0x20) = param_6[1] - *param_6;
  uVar6 = 0;
  local_372 = '\0';
  local_30 = local_800;
  if ((local_390 >> 9 & 1) != 0) {
    local_14 = 0x3000;
    uVar11 = 0xffffffff;
    local_20 = 0xffffffff;
    do {
      uVar4 = local_14;
      cVar2 = *(char *)(uVar6 + local_800);
      local_14 = CONCAT31(local_14._1_3_,cVar2);
      uVar5 = local_14;
      if (cVar2 == '\0') {
        if (*(char *)(uVar6 + 0x10 + local_800) != '\0') {
          uVar11 = uVar6;
        }
      }
      else {
        local_14._1_1_ = SUB41(uVar4,1);
        if (cVar2 == local_14._1_1_) {
          local_20 = uVar6;
        }
      }
      uVar6 = uVar6 + 1;
      local_14 = uVar5;
    } while (uVar6 < 0x10);
    if ((uVar11 != 0xffffffff) && (local_20 != 0xffffffff)) {
      bVar3 = true;
      local_372 = '\x01';
      local_388 = local_20;
      goto LAB_100561af;
    }
  }
  bVar3 = false;
LAB_100561af:
  local_374 = 0;
  if (bVar3) {
    local_374 = *(undefined1 *)(local_388 + 0x10 + local_800);
    pbVar1 = (byte *)(local_388 + 0x10 + local_800);
    *pbVar1 = *pbVar1 | 7;
  }
  uVar7 = FUN_1005b732(param_6,local_810);
  if ((char)uVar7 != '\0') {
    *(int *)(*param_6 + 0x24) = param_6[1] - *param_6;
    if (local_372 != '\0') {
      *(undefined1 *)(local_388 + 0x10 + local_800) = local_374;
    }
    uVar7 = FUN_100556a2(param_6,local_810);
    if ((char)uVar7 != '\0') {
      *(int *)(*param_6 + 0x28) = param_6[1] - *param_6;
      uVar7 = FUN_1005581e(param_6,(int)local_810);
      if ((char)uVar7 != '\0') {
        FUN_100a2358(param_6);
        return 1;
      }
    }
  }
  return local_14._3_1_;
}

