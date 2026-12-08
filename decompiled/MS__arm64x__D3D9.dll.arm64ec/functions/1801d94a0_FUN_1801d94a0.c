/*
 * FUN_1801d94a0 at 1801d94a0
 * undefined FUN_1801d94a0(void)
 * Address ranges: 1801d94a0-1801d993f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d94a0(undefined8 *param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,
                 int param_6,undefined8 *param_7,undefined8 *param_8)

{
  int iVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  int extraout_w9;
  undefined8 uVar12;
  int extraout_w11;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  int extraout_w15;
  undefined2 uVar13;
  longlong lVar14;
  undefined1 auVar15 [12];
  undefined8 *local_48;
  
  local_48 = param_8;
  if (((*(uint *)(param_1 + -0xb38) >> 2 & 1) == 0) && (*(int *)(DAT_180258920 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_180258920 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar7 = thunk_FUN_1802239c4(DAT_180258920);
    if (iVar7 == 0) {
      FUN_180108540();
    }
  }
  uVar5 = 0;
  uVar6 = 0x2a;
  uVar10 = param_3;
  if (param_7 == (undefined8 *)0x0) goto LAB_1801d96fc;
  *param_7 = 0;
  iVar4 = FUN_180107420(param_1[-0xb42],*(undefined4 *)(param_1 + -0xb32),
                        *(undefined4 *)(param_1 + -0xb3a),*(undefined4 *)(param_1 + -0xb36),param_6,
                        param_4,5,param_5,0);
  iVar7 = iVar4;
  if (iVar4 == 0x876086f) {
    iVar7 = 0;
  }
  iVar1 = iVar7;
  if (1 < param_3) {
    iVar1 = -0x7789f794;
  }
  if ((param_4 & 0x400) != 0) {
    iVar7 = iVar1;
  }
  if (-1 < iVar7) {
    uVar10 = param_2;
    if (param_2 == 0) {
      uVar10 = 1;
    }
    uVar11 = (ulonglong)uVar10;
    uVar9 = 0;
    while (uVar10 != 0) {
      uVar9 = uVar9 + 1;
      uVar11 = uVar11 >> 1;
      uVar10 = (uint)uVar11;
    }
    uVar10 = uVar9;
    if (param_3 != 0) {
      uVar10 = param_3;
    }
    FUN_180107100(param_5);
    FUN_1801071b0(extraout_x11 & 0xffffffff);
    FUN_180106fd8(extraout_x11_00 & 0xffffffff);
    if (param_2 != 0) {
      auVar15 = FUN_180108460(param_1[-0xb42],*(undefined4 *)(param_1 + -0xb3a));
      if (((param_2 <= *(uint *)(auVar15._0_8_ + 0x58)) &&
          (param_2 <= *(uint *)(auVar15._0_8_ + 0x5c))) &&
         ((extraout_w15 != 0 || extraout_w11 < 1) && uVar10 <= uVar9)) {
        if (param_6 == 0) {
          if (auVar15._8_4_ == 1) {
            uVar5 = FUN_18011a3b0(param_2,param_2,uVar10,6,param_5);
          }
          else {
            uVar5 = 0;
          }
LAB_1801d96d4:
          uVar6 = FUN_180106a50(param_5);
          iVar7 = extraout_w9;
          if (extraout_w9 < 0) goto LAB_1801d9700;
        }
        else {
          uVar5 = 0;
          if (param_6 != 3) goto LAB_1801d96d4;
          uVar6 = 0x2a;
          uVar5 = 0;
        }
        iVar7 = iVar4;
        goto LAB_1801d9700;
      }
    }
LAB_1801d96fc:
    iVar7 = -0x7789f794;
  }
LAB_1801d9700:
  uVar13 = (undefined2)uVar10;
  if (iVar7 == 0x876086f) {
    iVar7 = 0;
    uVar13 = 1;
  }
  if ((-1 < iVar7) && (iVar7 = -0x7789f794, local_48 == (undefined8 *)0x0)) {
    iVar7 = -0x7ff8fff2;
    uVar12 = param_1[-0xb34];
    local_48 = param_1;
    puVar8 = (undefined8 *)FUN_180222c88(0x418);
    if (puVar8 != (undefined8 *)0x0) {
      puVar8[0x14] = 0;
      puVar8[0x15] = puVar8 + 0x13;
      puVar8[5] = 0;
      puVar8[6] = 0;
      puVar2 = (undefined8 *)0x0;
      if (local_48 != (undefined8 *)0x6838) {
        puVar2 = local_48;
      }
      puVar8[2] = 0;
      puVar8[3] = puVar2;
      *(undefined4 *)(puVar8 + 7) = 0;
      *(undefined4 *)(puVar8 + 4) = 5;
      *(undefined2 *)((longlong)puVar8 + 0x3c) = uVar13;
      puVar8[8] = puVar8 + 0x16;
      puVar8[9] = puVar8 + 0x76;
      puVar8[0xc] = 0;
      *(uint *)(puVar8 + 0xd) = param_2;
      *(uint *)((longlong)puVar8 + 0x6c) = param_2;
      *(undefined2 *)(puVar8 + 0x11) = 0;
      puVar8[10] = uVar12;
      puVar8[0xb] = 0;
      *(uint *)(puVar8 + 0xe) = param_4;
      *(undefined4 *)((longlong)puVar8 + 0x74) = param_5;
      *(undefined4 *)(puVar8 + 0xf) = uVar6;
      *(int *)((longlong)puVar8 + 0x7c) = param_6;
      *(undefined4 *)(puVar8 + 0x10) = 6;
      *(uint *)((longlong)puVar8 + 0x84) = uVar5;
      *puVar8 = &PTR_FUN_18022e3c0;
      puVar8[1] = 0;
      puVar8[0x12] = &PTR_FUN_180229728;
      puVar8[0x13] = &PTR_FUN_18022e310;
      *(undefined4 *)(puVar8 + 0x82) = 2;
      FUN_180222f30(puVar8 + 0x16,0,0x300);
      lVar14 = 0;
      do {
        thunk_FUN_180223f00(puVar8 + lVar14 * 2 + 0x76,0,0,param_2,param_2);
        lVar14 = lVar14 + 1;
      } while (lVar14 != 6);
      iVar7 = -0x7ff8fff2;
      lVar14 = 0;
      if (puVar8[3] != 0) {
        lVar14 = puVar8[3] + -0x6838;
      }
      uVar11 = FUN_180119b28(puVar8,lVar14);
      if ((uVar11 & 1) != 0) {
        local_48 = puVar8;
        uVar11 = FUN_18010be68(param_1 + -0xb2d,&local_48);
        if ((uVar11 & 1) == 0) {
          iVar7 = -0x7ff8fff2;
        }
        else {
          iVar7 = FUN_1801c1a78(puVar8 + 0x13,&DAT_180229238,param_7);
          if (-1 < iVar7) {
            (&DAT_18024ea80)[(ulonglong)*(uint *)(param_1 + -0xb32) * 0x4b] =
                 (&DAT_18024ea80)[(ulonglong)*(uint *)(param_1 + -0xb32) * 0x4b] - (ulonglong)uVar5;
            puVar2 = (undefined8 *)0x0;
            if (puVar8 != (undefined8 *)0x0) {
              puVar2 = puVar8 + 0x12;
            }
            FUN_180105a48(param_1 + -0xd07,puVar2);
            goto LAB_1801d9900;
          }
          FUN_18010b160(param_1 + -0xd07,puVar8);
        }
        FUN_18011a5a8(puVar8);
        FUN_180119e70(puVar8);
      }
      puVar8[0x12] = &PTR_FUN_180229728;
      puVar8[0x13] = &PTR_FUN_18022e310;
      *puVar8 = &PTR_D3DPERF_GetStatus_native_180229eb0;
      FUN_180116648(puVar8 + 1);
      FUN_180222cb8(puVar8,0x418);
    }
  }
LAB_1801d9900:
  if (bVar3) {
    thunk_FUN_1802239ec(DAT_180258920);
  }
  else {
    *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
  }
  return iVar7;
}

