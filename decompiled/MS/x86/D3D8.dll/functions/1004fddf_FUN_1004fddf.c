/*
 * FUN_1004fddf at 1004fddf
 * undefined __fastcall FUN_1004fddf(undefined4 param_1, undefined4 param_2, int * param_3, int * param_4, int param_5, uint param_6, uint param_7, undefined4 param_8, char param_9, int param_10, char param_11)
 * Address ranges: 1004fddf-100502e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_1004fddf(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,int param_5,
            uint param_6,uint param_7,undefined4 param_8,char param_9,int param_10,char param_11)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 extraout_CL;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int iVar6;
  int *piVar7;
  int extraout_EDX_03;
  int extraout_EDX_04;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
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
  
  uVar8 = param_6 & 0xf000000;
  if ((((uVar8 == 0x1000000) || (uVar8 == 0x3000000)) || (uVar8 == 0x5000000)) ||
     ((uVar8 == 0x6000000 || (local_14 = 0, uVar8 == 0x8000000)))) {
    local_14 = 0x80000000;
  }
  local_1c = param_6 >> 0x10;
  local_18 = param_6 & 0x1fff;
  local_20 = uVar8;
  if ((param_10 != 0) && (param_9 == '\0')) {
    uVar4 = FUN_100a2643(CONCAT31((uint3)(byte)(param_6 >> 0x18),0xe4),
                         CONCAT31((int3)((uint)param_2 >> 8),param_11));
    local_1c = CONCAT31((int3)((uint)extraout_ECX >> 8),(char)uVar4);
  }
  uVar5 = local_18;
  _local_24 = CONCAT31(uStack_23,(char)local_1c);
  uVar10 = param_6 & 0x70000000;
  if (uVar10 == 0) {
    uVar8 = FUN_1004fc9e((int)param_3,local_18);
LAB_10050034:
    puVar9 = (uint *)(param_3 + (param_5 + 0x13) * 8);
    *puVar9 = uVar8 | local_14;
    *(char *)(puVar9 + 1) = (char)local_1c;
    puVar9[4] = 0xffffffff;
    puVar9[5] = 0xffffffff;
    puVar9[6] = 0xffffffff;
    puVar9[7] = 0xffffffff;
    uVar8 = local_20;
  }
  else if (uVar10 == 0x10000000) {
    if (param_3[local_18 + 0x8a] == 0) {
      uVar5 = FUN_100a1397((int)param_3,4,'\x01');
      param_3[local_18 + 0x8a] = uVar5;
      FUN_100a213e(param_3,param_4,0x2036);
    }
    puVar9 = (uint *)(param_3 + (param_5 + 0x13) * 8);
    *puVar9 = param_3[local_18 + 0x8a] | local_14;
    *(char *)(puVar9 + 1) = (char)local_1c;
    puVar9[4] = 0xffffffff;
    puVar9[7] = 0xffffffff;
    puVar9[6] = 0xffffffff;
    puVar9[5] = 0xffffffff;
  }
  else if (uVar10 == 0x20000000) {
    uVar10 = local_18;
    if (((char)param_3[0x38] == '\0') ||
       (uVar10 = param_3[0x39], *(char *)(uVar10 + 0x41 + local_18) == '\0')) {
      local_18 = uVar10;
      FUN_1004fb12(param_3 + param_5 * 8 + 0x98,param_3[0x18] | local_14,(char)local_1c,uVar5 << 4);
    }
    else {
      iVar1 = local_18 * 4 + 0x13;
      uVar8 = local_1c & 0xff;
      uVar4 = *(undefined4 *)(uVar10 + ((local_1c & 3) + iVar1) * 4);
      uVar2 = *(undefined4 *)(uVar10 + ((uVar8 >> 4 & 3) + iVar1) * 4);
      iVar6 = param_5 + 0x13;
      auVar11._4_4_ = uVar2;
      auVar11._0_4_ = uVar4;
      auVar11._8_4_ = uVar2;
      auVar11._12_4_ = *(undefined4 *)(uVar10 + ((uVar8 >> 6) + iVar1) * 4);
      auVar12._8_8_ = auVar11._8_8_;
      auVar12._4_4_ = *(undefined4 *)(uVar10 + ((uVar8 >> 2 & 3) + iVar1) * 4);
      auVar12._0_4_ = uVar4;
      auVar12 = minps(auVar12,_DAT_100b7160);
      param_3[iVar6 * 8] = param_3[0x25];
      auVar12 = maxps(auVar12,_DAT_100b7230);
      *(undefined1 *)(param_3 + iVar6 * 8 + 1) = 0xe4;
      puVar9 = (uint *)(param_3 + iVar6 * 8 + 4);
      *puVar9 = auVar12._0_4_ ^ local_14;
      puVar9[1] = auVar12._4_4_ ^ local_14;
      puVar9[2] = auVar12._8_4_ ^ local_14;
      puVar9[3] = auVar12._12_4_ ^ local_14;
      uVar8 = local_20;
      local_18 = uVar10;
    }
  }
  else if (uVar10 == 0x30000000) {
    uVar8 = FUN_1004fcce((int)param_3,local_18);
    goto LAB_10050034;
  }
  if (param_10 == 0) {
    return;
  }
  cVar3 = FUN_100a26a2(param_11);
  local_14 = CONCAT31(local_14._1_3_,cVar3);
  local_50 = param_10;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_38 = 0xffffffff;
  local_34 = 0xffffffff;
  local_4c = extraout_CL;
  FUN_1004ad5f(local_90,(int)param_3,cVar3);
  cVar3 = (char)local_14;
  uVar4 = extraout_ECX_00;
  iVar6 = extraout_EDX;
  if (uVar8 < 0x4000001) {
    if (uVar8 != 0x4000000) {
      if ((uVar8 == 0) || (uVar8 == 0x1000000)) {
        if (extraout_EDX == 0) {
LAB_100501c4:
          FUN_100a225a(param_3,param_4,param_7 | 0x36);
          uVar4 = extraout_ECX_01;
          iVar6 = extraout_EDX_01;
          goto LAB_1005021e;
        }
        if (extraout_EDX != 1) {
LAB_1005014d:
          param_7 = param_7 | 0x38;
        }
      }
      else {
        if ((uVar8 != 0x2000000) && (uVar8 != 0x3000000)) goto LAB_1005021e;
        FUN_1004ad5f(local_70,(int)param_3,cVar3);
        if (extraout_EDX_00 != 0) goto LAB_100502c5;
      }
      goto LAB_10050212;
    }
LAB_10050278:
    FUN_1004ad5f(local_70,(int)param_3,cVar3);
    if (extraout_EDX_03 == -1) {
LAB_10050212:
      FUN_100a225a(param_3,param_4,param_7);
      uVar4 = extraout_ECX_02;
      iVar6 = extraout_EDX_02;
      goto LAB_1005021e;
    }
    FUN_1004ad5f(local_b0,(int)param_3,(char)local_14);
  }
  else {
    if (uVar8 == 0x5000000) goto LAB_10050278;
    if (uVar8 != 0x6000000) {
      if ((uVar8 != 0x7000000) && (uVar8 != 0x8000000)) goto LAB_1005021e;
      if (extraout_EDX == -1) goto LAB_100501c4;
      if (extraout_EDX != 0) {
        FUN_1004ad5f(local_70,(int)param_3,cVar3);
        goto LAB_1005014d;
      }
      goto LAB_10050212;
    }
    if (extraout_EDX == 0) {
      FUN_1004ad5f(local_70,(int)param_3,cVar3);
      goto LAB_10050212;
    }
    FUN_1004ad5f(local_70,(int)param_3,cVar3);
  }
LAB_100502c5:
  FUN_100a225a(param_3,param_4,param_7 | 0x32);
  uVar4 = extraout_ECX_03;
  iVar6 = extraout_EDX_04;
LAB_1005021e:
  uVar4 = FUN_100a2643(CONCAT31((int3)((uint)uVar4 >> 8),0xe4),
                       CONCAT31((int3)((uint)iVar6 >> 8),local_4c));
  piVar7 = param_3 + (param_5 + 0x13) * 8;
  *(char *)(piVar7 + 1) = (char)uVar4;
  *piVar7 = local_50;
  piVar7[4] = -1;
  piVar7[7] = -1;
  piVar7[6] = -1;
  piVar7[5] = -1;
                    /* WARNING: Read-only address (ram,0x100b7160) is written */
                    /* WARNING: Read-only address (ram,0x100b7230) is written */
  return;
}

