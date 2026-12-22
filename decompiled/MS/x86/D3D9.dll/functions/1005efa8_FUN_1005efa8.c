/*
 * FUN_1005efa8 at 1005efa8
 * undefined __thiscall FUN_1005efa8(void * this, int * param_1, int * param_2, int param_3, uint param_4, uint param_5, int param_6, char param_7, int param_8, char param_9)
 * Address ranges: 1005efa8-1005f505
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_1005efa8(void *this,int *param_1,int *param_2,int param_3,uint param_4,uint param_5,int param_6,
            char param_7,int param_8,char param_9)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 extraout_CL;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar6;
  undefined4 extraout_EDX_03;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined4 local_b0 [8];
  undefined4 local_90 [8];
  undefined4 local_70 [8];
  int local_50;
  undefined1 local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_24;
  undefined3 uStack_23;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  uVar7 = param_4 & 0xf000000;
  if ((((uVar7 == 0x1000000) || (uVar7 == 0x3000000)) || (uVar7 == 0x5000000)) ||
     ((uVar7 == 0x6000000 || (local_14 = 0, uVar7 == 0x8000000)))) {
    local_14 = 0x80000000;
  }
  local_18 = param_4 >> 0x10;
  local_1c = param_4 & 0x7ff;
  local_20 = uVar7;
  if ((param_8 != 0) && (param_7 == '\0')) {
    local_18 = FUN_100c4cf6(CONCAT31((int3)((uint)this >> 8),0xe4),
                            CONCAT31((int3)(local_1c >> 8),param_9));
  }
  _local_24 = CONCAT31(uStack_23,(char)local_18);
  uVar3 = FUN_1005e53d(param_4);
  if (uVar3 == 0) {
    uVar7 = FUN_1005ee6a((int)param_1,extraout_EDX);
    param_1[param_3 * 8 + 0xd4] = uVar7 | local_14;
    *(char *)(param_1 + param_3 * 8 + 0xd5) = (char)local_18;
    param_1[param_3 * 8 + 0xd8] = -1;
    param_1[param_3 * 8 + 0xdb] = -1;
    param_1[param_3 * 8 + 0xda] = -1;
    param_1[param_3 * 8 + 0xd9] = -1;
    uVar7 = local_20;
  }
  else if (uVar3 == 1) {
    if (param_1[extraout_EDX + 0x8e] == 0) {
      uVar3 = FUN_100c3a43((int)param_1,4,'\x01');
      param_1[local_1c + 0x8e] = uVar3;
      FUN_100c47f1(param_1,param_2,0x2036);
    }
    param_1[param_3 * 8 + 0xd4] = param_1[local_1c + 0x8e] | local_14;
    *(char *)(param_1 + param_3 * 8 + 0xd5) = (char)local_18;
    param_1[param_3 * 8 + 0xd8] = -1;
    param_1[param_3 * 8 + 0xdb] = -1;
    param_1[param_3 * 8 + 0xda] = -1;
    param_1[param_3 * 8 + 0xd9] = -1;
  }
  else if (uVar3 == 2) {
    if (((char)param_1[0x3c] == '\0') ||
       (local_1c = param_1[0x3d], *(char *)(local_1c + 0x331 + extraout_EDX) == '\0')) {
      FUN_1005ecc0(param_1 + param_3 * 8 + 0xd4,param_1[0x1c] | local_14,(char)_local_24,
                   extraout_EDX << 4);
    }
    else {
      iVar4 = extraout_EDX * 4 + 0x105;
      uVar7 = local_18 & 0xff;
      uVar5 = *(undefined4 *)(local_1c + ((local_18 & 3) + iVar4) * 4);
      uVar6 = *(undefined4 *)(local_1c + ((uVar7 >> 4 & 3) + iVar4) * 4);
      auVar8._4_4_ = uVar6;
      auVar8._0_4_ = uVar5;
      auVar8._8_4_ = uVar6;
      auVar8._12_4_ = *(undefined4 *)(local_1c + ((uVar7 >> 6) + iVar4) * 4);
      auVar9._8_8_ = auVar8._8_8_;
      auVar9._4_4_ = *(undefined4 *)(local_1c + ((uVar7 >> 2 & 3) + iVar4) * 4);
      auVar9._0_4_ = uVar5;
      auVar9 = minps(auVar9,_DAT_100dac10);
      param_1[param_3 * 8 + 0xd4] = param_1[0x29];
      auVar9 = maxps(auVar9,_DAT_100dad30);
      *(undefined1 *)(param_1 + param_3 * 8 + 0xd5) = 0xe4;
      puVar1 = (uint *)(param_1 + param_3 * 8 + 0xd8);
      *puVar1 = auVar9._0_4_ ^ local_14;
      puVar1[1] = auVar9._4_4_ ^ local_14;
      puVar1[2] = auVar9._8_4_ ^ local_14;
      puVar1[3] = auVar9._12_4_ ^ local_14;
      uVar7 = local_20;
    }
  }
  else if (uVar3 == 3) {
    uVar7 = FUN_1005ee9a((int)param_1,extraout_EDX);
    param_1[param_3 * 8 + 0xd4] = uVar7 | local_14;
    *(char *)(param_1 + param_3 * 8 + 0xd5) = (char)local_18;
    param_1[param_3 * 8 + 0xd8] = -1;
    param_1[param_3 * 8 + 0xdb] = -1;
    param_1[param_3 * 8 + 0xda] = -1;
    param_1[param_3 * 8 + 0xd9] = -1;
    uVar7 = local_20;
  }
  if (param_8 == 0) {
    return;
  }
  iVar4 = (param_6 << 0x1c) >> 0x1c;
  cVar2 = FUN_100c4d55(param_9);
  local_14 = CONCAT31(local_14._1_3_,cVar2);
  local_50 = param_8;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_38 = 0xffffffff;
  local_34 = 0xffffffff;
  local_4c = extraout_CL;
  FUN_10059ae6(local_90,(int)param_1,cVar2);
  cVar2 = (char)local_14;
  uVar5 = extraout_ECX;
  uVar6 = extraout_EDX_00;
  if (uVar7 < 0x4000001) {
    if (uVar7 != 0x4000000) {
      if ((uVar7 == 0) || (uVar7 == 0x1000000)) {
        if (iVar4 == 0) {
LAB_1005f3d8:
          FUN_100c490d(param_1,param_2,param_5 | 0x36);
          uVar5 = extraout_ECX_00;
          uVar6 = extraout_EDX_01;
          goto LAB_1005f431;
        }
        if (iVar4 != 1) {
LAB_1005f35e:
          param_5 = param_5 | 0x38;
        }
      }
      else {
        if ((uVar7 != 0x2000000) && (uVar7 != 0x3000000)) goto LAB_1005f431;
        FUN_10059ae6(local_70,(int)param_1,cVar2);
        if (iVar4 != 0) goto LAB_1005f4ea;
      }
      goto LAB_1005f425;
    }
LAB_1005f49f:
    FUN_10059ae6(local_70,(int)param_1,cVar2);
    if (iVar4 == -1) {
LAB_1005f425:
      FUN_100c490d(param_1,param_2,param_5);
      uVar5 = extraout_ECX_01;
      uVar6 = extraout_EDX_02;
      goto LAB_1005f431;
    }
    FUN_10059ae6(local_b0,(int)param_1,(char)local_14);
  }
  else {
    if (uVar7 == 0x5000000) goto LAB_1005f49f;
    if (uVar7 != 0x6000000) {
      if ((uVar7 != 0x7000000) && (uVar7 != 0x8000000)) goto LAB_1005f431;
      if (iVar4 == -1) goto LAB_1005f3d8;
      if (iVar4 != 0) {
        FUN_10059ae6(local_70,(int)param_1,cVar2);
        goto LAB_1005f35e;
      }
      goto LAB_1005f425;
    }
    if (iVar4 == 0) {
      FUN_10059ae6(local_70,(int)param_1,cVar2);
      goto LAB_1005f425;
    }
    FUN_10059ae6(local_70,(int)param_1,cVar2);
  }
LAB_1005f4ea:
  FUN_100c490d(param_1,param_2,param_5 | 0x32);
  uVar5 = extraout_ECX_02;
  uVar6 = extraout_EDX_03;
LAB_1005f431:
  uVar5 = FUN_100c4cf6(CONCAT31((int3)((uint)uVar5 >> 8),0xe4),
                       CONCAT31((int3)((uint)uVar6 >> 8),local_4c));
  *(char *)(param_1 + param_3 * 8 + 0xd5) = (char)uVar5;
  param_1[param_3 * 8 + 0xd4] = local_50;
  param_1[param_3 * 8 + 0xd8] = -1;
  param_1[param_3 * 8 + 0xdb] = -1;
  param_1[param_3 * 8 + 0xda] = -1;
  param_1[param_3 * 8 + 0xd9] = -1;
                    /* WARNING: Read-only address (ram,0x100dac10) is written */
                    /* WARNING: Read-only address (ram,0x100dad30) is written */
  return;
}

