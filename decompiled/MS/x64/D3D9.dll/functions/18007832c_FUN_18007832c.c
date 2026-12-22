/*
 * FUN_18007832c at 18007832c
 * undefined8 __fastcall FUN_18007832c(undefined8 param_1, longlong * param_2, longlong * param_3)
 * Address ranges: 18007832c-1800784e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18007832c(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  undefined4 local_e8;
  uint uStack_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  uint local_d8;
  undefined4 local_d4;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8;
  longlong local_a8 [16];
  
  local_e8 = 0x4e47534f;
  uStack_e4 = 0;
  local_c0 = 0x210;
  local_e0 = 0;
  local_dc = 8;
  local_b8 = 1;
  local_d0 = (undefined8 *)thunk_FUN_1800f9ccc(0x210);
  local_c8 = local_d0;
  FUN_1800ebfb4((longlong *)&local_d0,(undefined8 *)&local_e8,0x10);
  FUN_1800fa68c((undefined1 *)local_a8,0,0x80);
  uVar10 = 0;
  lVar4 = 0;
  do {
    lVar11 = lVar4;
    bVar1 = *(byte *)(param_3[2] + 0x10 + lVar11);
    if ((bVar1 != 0) && (bVar2 = *(byte *)(param_3[2] + lVar11), bVar2 != 0xff)) {
      lVar4 = *param_3;
      uVar9 = 0xffffffff;
      uVar7 = 0;
      if (*(int *)(lVar4 + 8) == 0) {
LAB_1800783e5:
        if (uVar9 != 0xffffffff) {
          local_e0 = 0;
          uStack_e4 = bVar2 & 0xf;
          local_dc = 3;
          local_d8 = uVar10 & 0xff;
          local_d4 = (uint)CONCAT11(~(bVar1 & 0xf),0xf);
          pbVar6 = (byte *)FUN_1800881bc(bVar2);
          uVar7 = FUN_1800ec090(local_a8,pbVar6);
          local_e8 = (undefined4)uVar7;
          uVar10 = uVar10 + 1;
          FUN_1800ebfb4((longlong *)&local_d0,(undefined8 *)&local_e8,0x18);
        }
      }
      else {
        do {
          bVar3 = *(byte *)(lVar4 + 0x214 + uVar7);
          uVar9 = (uint)bVar3;
          if (*(byte *)(lVar4 + 0x19 + (ulonglong)bVar3 * 8) == bVar2) goto LAB_1800783e5;
          uVar9 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar9;
        } while (uVar9 < *(uint *)(lVar4 + 8));
      }
    }
    lVar4 = lVar11 + 1;
    if (lVar11 + 1 == 0x10) {
      if (*(char *)((longlong)param_3 + 0x53e) != '\0') {
        local_d8 = uVar10 & 0xff;
        uStack_e4 = 0;
        local_e0 = 0;
        local_dc = 3;
        local_d4 = 0xf80f;
        uVar7 = FUN_1800ec090(local_a8,(byte *)"NFACT");
        local_e8 = (undefined4)uVar7;
        uVar10 = uVar10 + 1;
        FUN_1800ebfb4((longlong *)&local_d0,(undefined8 *)&local_e8,(ulonglong)((int)lVar11 + 9));
      }
      FUN_1800ec34c((longlong *)&local_d0,uVar10,local_a8);
      puVar5 = local_d0;
      FUN_1800ebfb4(param_2,local_d0,(longlong)local_c8 - (longlong)local_d0);
      uVar8 = FUN_1800f9cf0(puVar5);
      return CONCAT71((int7)((ulonglong)uVar8 >> 8),1);
    }
  } while( true );
}

