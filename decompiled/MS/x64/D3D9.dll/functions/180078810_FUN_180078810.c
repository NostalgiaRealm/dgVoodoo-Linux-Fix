/*
 * FUN_180078810 at 180078810
 * undefined8 __fastcall FUN_180078810(undefined8 param_1, longlong * param_2, longlong * param_3)
 * Address ranges: 180078810-180078a0d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180078810(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 local_f8;
  uint uStack_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  uint local_e8;
  uint local_e4;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined1 local_c8;
  longlong local_b8 [16];
  
  local_f8 = 0x4e475349;
  uStack_f4 = 0;
  local_d0 = 0x210;
  local_f0 = 0;
  local_ec = 8;
  local_c8 = 1;
  local_e0 = (undefined8 *)thunk_FUN_1800f9ccc(0x210);
  local_d8 = local_e0;
  FUN_1800ebfb4((longlong *)&local_e0,(undefined8 *)&local_f8,0x10);
  FUN_1800fa68c((undefined1 *)local_b8,0,0x80);
  uVar8 = param_3[0xa4];
  uVar11 = 0;
  uVar13 = 0xffffffff;
  uVar12 = 0;
  do {
    lVar4 = param_3[2];
    cVar1 = *(char *)(lVar4 + 0x10 + uVar12);
    if ((cVar1 == '\0') || (bVar2 = *(byte *)(lVar4 + uVar12), bVar2 == 0xff)) {
      if (*(char *)(lVar4 + uVar12) == '0') {
        uVar13 = uVar12;
      }
    }
    else {
      lVar4 = *param_3;
      uVar10 = 0xffffffff;
      if (bVar2 == 0x30) {
        uVar13 = uVar12;
      }
      uVar7 = 0;
      if (*(int *)(lVar4 + 8) == 0) {
LAB_1800788e5:
        if (uVar10 != 0xffffffff) {
          local_f0 = 0;
          uStack_f4 = bVar2 & 0xf;
          local_ec = 3;
          local_e8 = uVar11 & 0xff;
          local_e4 = (uint)(CONCAT11(cVar1,0xf) & 0xfff);
          pbVar6 = (byte *)FUN_1800881bc(bVar2);
          uVar7 = FUN_1800ec090(local_b8,pbVar6);
          local_f8 = (undefined4)uVar7;
          uVar11 = uVar11 + 1;
          FUN_1800ebfb4((longlong *)&local_e0,(undefined8 *)&local_f8,0x18);
        }
      }
      else {
        do {
          bVar3 = *(byte *)(lVar4 + 0x214 + uVar7);
          uVar10 = (uint)bVar3;
          if (*(byte *)(lVar4 + 0x19 + (ulonglong)bVar3 * 8) == bVar2) goto LAB_1800788e5;
          uVar10 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar10;
        } while (uVar10 < *(uint *)(lVar4 + 8));
      }
    }
    uVar10 = (int)uVar12 + 1;
    uVar12 = (ulonglong)uVar10;
    if (0xf < uVar10) {
      *(undefined4 *)(param_3 + 0xa5) = 0xffffffff;
      if (((int)uVar13 != -1) && ((uVar8 >> 9 & 1) != 0)) {
        local_e8 = uVar11 & 0xff;
        uStack_f4 = 0;
        local_f0 = 0;
        local_ec = 3;
        local_e4 = 0x70f;
        *(uint *)(param_3 + 0xa5) = uVar11;
        uVar8 = FUN_1800ec090(local_b8,(byte *)"NFACT");
        local_f8 = (undefined4)uVar8;
        FUN_1800ebfb4((longlong *)&local_e0,(undefined8 *)&local_f8,0x18);
        uVar11 = uVar11 + 1;
      }
      FUN_1800ec34c((longlong *)&local_e0,uVar11,local_b8);
      puVar5 = local_e0;
      FUN_1800ebfb4(param_2,local_e0,(longlong)local_d8 - (longlong)local_e0);
      uVar9 = FUN_1800f9cf0(puVar5);
      return CONCAT71((int7)((ulonglong)uVar9 >> 8),1);
    }
  } while( true );
}

