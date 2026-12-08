/*
 * FUN_1801d8890 at 1801d8890
 * undefined FUN_1801d8890(void)
 * Address ranges: 1801d8890-1801d8d43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d8890(undefined8 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 undefined4 param_6,int param_7,undefined8 *param_8,longlong param_9)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  int extraout_w9;
  uint extraout_w10;
  uint extraout_w11;
  uint extraout_w12;
  int extraout_w15;
  undefined2 uVar14;
  undefined1 auVar15 [12];
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  
  local_58 = param_1;
  local_50 = param_8;
  if (((*(uint *)(param_1 + -0xb38) >> 2 & 1) == 0) && (*(int *)(DAT_180258920 + 0x30) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_180258920 + 0x2c) = 1;
  }
  else {
    bVar4 = true;
    iVar9 = thunk_FUN_1802239c4(DAT_180258920);
    if (iVar9 == 0) {
      FUN_180108540();
      bVar4 = true;
    }
  }
  uVar7 = 0;
  uVar8 = 0x2a;
  if (local_50 == (undefined8 *)0x0) goto LAB_1801d8b10;
  *local_50 = 0;
  iVar6 = FUN_180107420(local_58[-0xb42],*(undefined4 *)(local_58 + -0xb32),
                        *(undefined4 *)(local_58 + -0xb3a),*(undefined4 *)(local_58 + -0xb36),
                        param_7,param_5,3,param_6,0);
  iVar9 = iVar6;
  if (iVar6 == 0x876086f) {
    iVar9 = 0;
    param_4 = 1;
  }
  iVar1 = iVar9;
  if (1 < param_4) {
    iVar1 = -0x7789f794;
  }
  if ((param_5 & 0x400) != 0) {
    iVar9 = iVar1;
  }
  if (-1 < iVar9) {
    uVar11 = 0;
    uVar12 = param_2;
    if (param_2 < param_3) {
      uVar12 = param_3;
    }
    if (uVar12 == 0) {
      uVar12 = 1;
    }
    uVar13 = (ulonglong)uVar12;
    while (uVar12 != 0) {
      uVar11 = uVar11 + 1;
      uVar13 = uVar13 >> 1;
      uVar12 = (uint)uVar13;
    }
    if (param_4 == 0) {
      param_4 = uVar11;
    }
    FUN_180107100(param_6);
    FUN_1801071b0(param_6);
    FUN_180106fd8(param_6);
    if (((extraout_w11 - 1 & param_2) != 0 && extraout_w11 <= param_2) ||
       (iVar9 = 1, (extraout_w10 - 1 & param_3) != 0 && extraout_w10 <= param_3)) {
      iVar9 = 0;
    }
    if ((param_2 != 0) && (param_3 != 0)) {
      auVar15 = FUN_180108460(local_58[-0xb42],*(undefined4 *)(local_58 + -0xb3a));
      if ((param_2 <= *(uint *)(auVar15._0_8_ + 0x58)) &&
         ((extraout_w12 <= *(uint *)(auVar15._0_8_ + 0x5c) &&
          ((iVar9 != 0 || extraout_w15 < 1) && param_4 <= uVar11)))) {
        if (param_7 == 0) {
          if (auVar15._8_4_ == 1) {
            uVar7 = FUN_18011a3b0(param_2,extraout_w12,param_4,1,param_6);
          }
          else {
            uVar7 = 0;
          }
LAB_1801d8ae8:
          uVar8 = FUN_180106a50(param_6);
          iVar9 = extraout_w9;
          if (extraout_w9 < 0) goto LAB_1801d8b14;
        }
        else {
          uVar7 = 0;
          if (param_7 != 3) goto LAB_1801d8ae8;
          uVar8 = 0x2a;
          uVar7 = 0;
        }
        iVar9 = iVar6;
        goto LAB_1801d8b14;
      }
    }
LAB_1801d8b10:
    iVar9 = -0x7789f794;
  }
LAB_1801d8b14:
  puVar5 = local_58;
  uVar14 = (undefined2)param_4;
  if (iVar9 == 0x876086f) {
    iVar9 = 0;
    uVar14 = 1;
  }
  if ((-1 < iVar9) && (iVar9 = -0x7789f794, param_9 == 0)) {
    iVar9 = -0x7ff8fff2;
    local_48 = local_58;
    local_58 = (undefined8 *)local_58[-0xb34];
    puVar10 = (undefined8 *)FUN_180222c88(0x148);
    if (puVar10 != (undefined8 *)0x0) {
      puVar3 = (undefined8 *)0x0;
      if (puVar5 != (undefined8 *)0x6838) {
        puVar3 = puVar5;
      }
      puVar10[0x14] = 0;
      puVar10[0x15] = puVar10 + 0x13;
      puVar10[2] = 0;
      puVar10[3] = puVar3;
      *(undefined2 *)((longlong)puVar10 + 0x3c) = uVar14;
      *(undefined4 *)(puVar10 + 4) = 3;
      puVar10[5] = 0;
      puVar10[6] = 0;
      *(undefined4 *)(puVar10 + 7) = 0;
      puVar10[8] = puVar10 + 0x16;
      puVar10[9] = puVar10 + 0x26;
      puVar10[10] = local_58;
      puVar10[0xb] = 0;
      puVar10[0xc] = 0;
      *(uint *)(puVar10 + 0xd) = param_2;
      *(uint *)((longlong)puVar10 + 0x6c) = param_3;
      *(undefined2 *)(puVar10 + 0x11) = 0;
      *(uint *)(puVar10 + 0xe) = param_5;
      *(undefined4 *)((longlong)puVar10 + 0x74) = param_6;
      *(undefined4 *)(puVar10 + 0xf) = uVar8;
      *(int *)((longlong)puVar10 + 0x7c) = param_7;
      *(undefined4 *)(puVar10 + 0x10) = 1;
      *(uint *)((longlong)puVar10 + 0x84) = uVar7;
      *puVar10 = &PTR_FUN_18022f0f8;
      puVar10[1] = 0;
      puVar10[0x12] = &PTR_FUN_180229728;
      puVar10[0x13] = &PTR_FUN_18022f048;
      *(undefined4 *)(puVar10 + 0x28) = 2;
      puVar10[0x17] = 0;
      puVar10[0x16] = 0;
      puVar10[0x19] = 0;
      puVar10[0x18] = 0;
      puVar10[0x1b] = 0;
      puVar10[0x1a] = 0;
      puVar10[0x1d] = 0;
      puVar10[0x1c] = 0;
      puVar10[0x1f] = 0;
      puVar10[0x1e] = 0;
      puVar10[0x21] = 0;
      puVar10[0x20] = 0;
      puVar10[0x23] = 0;
      puVar10[0x22] = 0;
      puVar10[0x25] = 0;
      puVar10[0x24] = 0;
      thunk_FUN_180223f00(puVar10 + 0x26,0,0,param_2);
      lVar2 = 0;
      if (puVar10[3] != 0) {
        lVar2 = puVar10[3] + -0x6838;
      }
      uVar13 = FUN_180119b28(puVar10,lVar2);
      if ((uVar13 & 1) != 0) {
        local_58 = puVar10;
        uVar13 = FUN_18010be68(puVar5 + -0xb2f,&local_58);
        if ((uVar13 & 1) == 0) {
          iVar9 = -0x7ff8fff2;
        }
        else {
          iVar9 = FUN_1801e2248(puVar10 + 0x13,&DAT_180229228,local_50);
          if (-1 < iVar9) {
            (&DAT_18024ea80)[(ulonglong)*(uint *)(puVar5 + -0xb32) * 0x4b] =
                 (&DAT_18024ea80)[(ulonglong)*(uint *)(puVar5 + -0xb32) * 0x4b] - (ulonglong)uVar7;
            puVar3 = (undefined8 *)0x0;
            if (puVar10 != (undefined8 *)0x0) {
              puVar3 = puVar10 + 0x12;
            }
            FUN_180105a48(puVar5 + -0xd07,puVar3);
            goto LAB_1801d8cfc;
          }
          FUN_18010b0b8(puVar5 + -0xd07,puVar10);
        }
        FUN_18011a5a8(puVar10);
        FUN_180119e70(puVar10);
      }
      puVar10[0x12] = &PTR_FUN_180229728;
      puVar10[0x13] = &PTR_FUN_18022f048;
      *puVar10 = &PTR_D3DPERF_GetStatus_native_180229eb0;
      FUN_180116648(puVar10 + 1);
      FUN_180222cb8(puVar10,0x148);
    }
  }
LAB_1801d8cfc:
  if (bVar4) {
    thunk_FUN_1802239ec(DAT_180258920);
  }
  else {
    *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
  }
  return iVar9;
}

