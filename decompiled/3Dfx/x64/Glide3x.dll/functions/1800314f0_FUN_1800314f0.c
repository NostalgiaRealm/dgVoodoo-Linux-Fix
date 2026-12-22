/*
 * FUN_1800314f0 at 1800314f0
 * undefined8 __fastcall FUN_1800314f0(longlong param_1, longlong * param_2, uint param_3, longlong param_4, uint param_5, longlong * param_6)
 * Address ranges: 1800314f0-180031f00
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800314f0(longlong param_1,longlong *param_2,uint param_3,longlong param_4,uint param_5,
             longlong *param_6)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined7 extraout_var;
  undefined8 uVar9;
  LPCSTR lpOutputString;
  uint uVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined8 uVar14;
  longlong *local_res10 [3];
  undefined8 *local_2f8;
  undefined8 *puStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2c4;
  uint local_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined8 local_29c;
  undefined8 local_294;
  undefined4 local_288;
  undefined4 local_284;
  uint local_280;
  undefined4 local_27c;
  uint local_278 [6];
  undefined8 *local_260 [4];
  undefined8 local_240;
  undefined8 uStack_22c;
  uint local_224;
  uint local_218 [2];
  uint local_210;
  uint local_20c;
  uint local_208;
  undefined1 *local_1e8;
  undefined1 local_1e0;
  byte local_1df;
  byte abStack_1d8 [4];
  byte local_1d4;
  byte local_1d3;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined1 auStack_16b [21];
  undefined2 local_156;
  ushort local_154;
  byte local_f0;
  undefined1 local_ee [146];
  undefined1 local_5c;
  char local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  undefined1 local_57;
  
  plVar3 = param_6;
  local_res10[0] = param_2;
  FUN_18005f9f0((undefined1 *)local_218,0,0x1c8);
  local_1e8 = local_ee;
  local_218[0] = 0x40;
  local_1e0 = 0x10;
  if (param_5 != 0xa000) {
    if ((param_5 == 0xa100) || (param_5 == 0xb000)) {
      local_218[0] = 0x41;
    }
    else if (param_5 == 0xc000) {
      local_218[0] = 0x51;
    }
  }
  uVar11 = 0;
  local_1c0 = 0x110400;
  local_1bc = 0x410400;
  local_1b8 = 0x20000d00;
  local_1d0 = 0x110800;
  local_1cc = 0x210800;
  local_1c8 = 0x410800;
  local_1c4 = 0x410801;
  uVar8 = uVar11;
  do {
    auStack_16b[uVar8] = 0xff;
    auStack_16b[uVar8 + 6] = 0xff;
    auStack_16b[uVar8 + 3] = 0xff;
    uVar8 = uVar8 + 1;
  } while (uVar8 != 3);
  while (param_3 != 0) {
    param_3 = param_3 - 1;
    FUN_1800292bc(param_1,param_3,(longlong)local_218,1);
    FUN_1800292bc(param_1,param_3,(longlong)local_218,0);
  }
  FUN_18002943c(param_1,(longlong)local_218,1);
  FUN_18002943c(param_1,(longlong)local_218,0);
  if (local_5b != '\0') {
    local_156 = 0;
  }
  if ((*(int *)(param_1 + 0x634) != 0) && (((byte)local_154 & 0xf0) == 0xf0)) {
    local_f0 = local_f0 | (byte)(1 << (local_154 & 0xf));
  }
  if ((*(int *)(param_1 + 0x4c) != 0) && (((byte)local_154 & 0xf0) == 0xf0)) {
    local_f0 = local_f0 | (byte)(1 << (local_154 & 0xf));
  }
  FUN_180029a4c((longlong)local_218,0);
  FUN_180029a4c((longlong)local_218,1);
  uVar6 = *(uint *)(param_1 + 0x8c) & 0xff;
  if (uVar6 == 1) {
    local_1d4 = local_1d4 | 2;
LAB_1800316db:
    local_5c = 1;
  }
  else {
    if (uVar6 == 2) {
      local_1d4 = local_1d4 | 1;
      goto LAB_1800316db;
    }
    if (uVar6 == 3) {
      local_1d4 = local_1d4 | 4;
    }
  }
  local_5a = 1;
  if ((*(uint *)(param_1 + 0x8c) & 0x300) == 0x100) {
    local_5b = '\x01';
  }
  if ((*(int *)(param_1 + 0x78) == 0) || (*(int *)(param_1 + 0x78) == 7)) {
    local_5a = 0;
  }
  uVar14 = 0xff;
  uVar6 = (uint)(*(int *)(param_1 + 0x74) != 0) * 4;
  if (((*(int *)(&DAT_18006bd90 + (ulonglong)uVar6 * 4) != 0xff) ||
      (*(int *)(&DAT_18006bd90 + (ulonglong)(uVar6 + 1) * 4) != 0xff)) ||
     (*(int *)(&DAT_18006bd90 + (ulonglong)(uVar6 + 2) * 4) != 0xff)) {
    local_59 = 1;
  }
  uVar6 = *(uint *)(param_1 + 0x28) & *(uint *)(param_1 + 0x24);
  if (uVar6 == 1) {
LAB_180031787:
    local_1d3 = local_1d3 | 4;
LAB_18003178b:
    local_58 = 1;
  }
  else {
    if (uVar6 == 2) {
LAB_18003177f:
      local_1d4 = local_1d4 | 1;
      goto LAB_18003178b;
    }
    if (uVar6 == 3) goto LAB_180031787;
    if (uVar6 == 4) goto LAB_18003177f;
  }
  if ((*(int *)(param_1 + 0x1c) == 0x400) || (*(int *)(param_1 + 0x1c) == 0x404)) {
    local_57 = 1;
  }
  local_2b8 = 0x43425844;
  uStack_2a4 = 1;
  uStack_2a0 = 0;
  local_29c = 3;
  local_294 = 0;
  uStack_2b4 = 0;
  uStack_2b0 = 0;
  uStack_2ac = 0;
  uStack_2a8 = 0;
  FUN_180056388(plVar3,(undefined8 *)&local_2b8,0x2c);
  *(int *)(*plVar3 + 0x20) = (int)plVar3[1] - (int)*plVar3;
  cVar5 = FUN_180028dfc(plVar3,(longlong)local_218);
  uVar9 = CONCAT71(extraout_var,cVar5);
  if (cVar5 == '\0') goto LAB_180031eea;
  *(int *)(*plVar3 + 0x24) = (int)plVar3[1] - (int)*plVar3;
  uVar9 = FUN_180028fb4(plVar3);
  if ((char)uVar9 == '\0') goto LAB_180031eea;
  uStack_2e0 = CONCAT71(uStack_2e0._1_7_,1);
  *(int *)(*plVar3 + 0x28) = (int)plVar3[1] - (int)*plVar3;
  local_2e8 = 0x200;
  local_2f8 = (undefined8 *)thunk_FUN_18005f4e4(0x200);
  uVar6 = local_218[0];
  puStack_2f0 = local_2f8;
  uVar9 = FUN_180056598(local_218[0]);
  local_284 = 0;
  local_27c = 0;
  local_288 = 0x52444853;
  if (1 < (int)uVar9 - 0x40U) {
    local_288 = 0x58454853;
  }
  local_280 = uVar6;
  FUN_180056388((longlong *)&local_2f8,(undefined8 *)&local_288,0x10);
  iVar13 = (int)puStack_2f0 - (int)local_2f8;
  local_2b8 = 0;
  uStack_2b4 = 0;
  uStack_2b0 = 0;
  uStack_2ac = 0;
  uStack_2a8 = 0x80;
  uStack_2a4 = 0;
  uStack_2a0 = CONCAT31(uStack_2a0._1_3_,1);
  uVar9 = thunk_FUN_18005f4e4(0x80);
  uStack_2b0 = (undefined4)uVar9;
  uStack_2ac = (undefined4)((ulonglong)uVar9 >> 0x20);
  local_2b8 = uStack_2b0;
  uStack_2b4 = uStack_2ac;
  FUN_180030b40(param_1,local_218,(longlong *)&local_2b8);
  FUN_1800563e4((longlong *)&local_2b8,1,0x100003e,uVar14);
  uVar6 = -(uint)((local_20c & 0x7701700) != 0) & 0x4000;
  if (((local_218[0] == 0x40) || (local_218[0] == 0x41)) || (local_218[0] == 0x50)) {
LAB_18003191c:
    uVar9 = FUN_180056598(local_218[0]);
    uVar8 = (ulonglong)(-(uint)((uint)uVar9 < 0x50) & uVar6 | 0x100086a);
LAB_180031931:
    FUN_1800563e4((longlong *)&local_2f8,1,uVar8,uVar14);
  }
  else {
    if (local_218[0] == 0x51) {
LAB_180031914:
      uVar8 = 0x108086a;
      goto LAB_180031931;
    }
    if ((local_218[0] == 0x10040) || (local_218[0] == 0x10050)) goto LAB_18003191c;
    if (local_218[0] == 0x10051) goto LAB_180031914;
    if (local_218[0] == 0x20050) goto LAB_18003191c;
    if (local_218[0] == 0x20051) goto LAB_180031914;
  }
  if ((local_210 & 1) != 0) {
    FUN_1800565e4(local_218[0],(longlong *)&local_2f8);
  }
  uVar8 = uVar11;
  if ((local_210 & 2) != 0) {
    FUN_1800565e4(local_218[0],(longlong *)&local_2f8);
  }
  do {
    if ((local_208 >> ((uint)uVar8 & 0x1f) & 1) != 0) {
      uVar14 = FUN_180056598(local_218[0]);
      iVar7 = (int)uVar14;
      if (((iVar7 == 0x40) || (iVar7 == 0x41)) || (iVar7 == 0x50)) {
        FUN_1800563e4((longlong *)&local_2f8,3,0x300005a,0x106000);
      }
      else if (iVar7 == 0x51) {
        FUN_1800563e4((longlong *)&local_2f8,6,0x600005a,0x306000);
      }
    }
    uVar6 = (uint)uVar8 + 1;
    uVar8 = (ulonglong)uVar6;
  } while (uVar6 < 3);
  uVar6 = 0x10;
  do {
    if ((local_20c >> (uVar6 & 0x1f) & 1) != 0) {
      uVar14 = FUN_180056598(local_218[0]);
      iVar7 = (int)uVar14;
      if (((iVar7 == 0x40) || (iVar7 == 0x41)) || (iVar7 == 0x50)) {
        FUN_1800563e4((longlong *)&local_2f8,4,0x4001858,0x107000);
      }
      else if (iVar7 == 0x51) {
        FUN_1800563e4((longlong *)&local_2f8,7,0x7001858,0x307000);
      }
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 != 0x13);
  if ((local_20c & 0x100) != 0) {
    FUN_180055d80((int *)local_218,(longlong *)&local_2f8);
  }
  if ((local_20c & 0x200) != 0) {
    FUN_180055d80((int *)local_218,(longlong *)&local_2f8);
  }
  if ((local_20c & 0x400) != 0) {
    FUN_180055d80((int *)local_218,(longlong *)&local_2f8);
  }
  if ((local_20c & 0x1000) != 0) {
    FUN_180055d80((int *)local_218,(longlong *)&local_2f8);
  }
  uVar6 = 0x14;
  do {
    if ((local_20c >> (uVar6 & 0x1f) & 1) != 0) {
      FUN_180055d80((int *)local_218,(longlong *)&local_2f8);
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 != 0x17);
  uVar6 = 0x18;
  do {
    if ((local_20c >> (uVar6 & 0x1f) & 1) != 0) {
      FUN_180055d80((int *)local_218,(longlong *)&local_2f8);
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 != 0x1b);
  if (local_1d3 != 0) {
    FUN_1800563e4((longlong *)&local_2f8,4,0x4002064,(ulonglong)((uint)local_1d3 << 4 | 0x101002));
  }
  if (local_1d4 != 0) {
    FUN_1800563e4((longlong *)&local_2f8,3,0x3002062,(ulonglong)((uint)local_1d4 << 4 | 0x101002));
  }
  do {
    if (abStack_1d8[uVar11] != 0) {
      FUN_1800563e4((longlong *)&local_2f8,3,0x3002062,
                    (ulonglong)((uint)abStack_1d8[uVar11] << 4 | 0x101002));
    }
    uVar6 = (int)uVar11 + 1;
    uVar11 = (ulonglong)uVar6;
  } while (uVar6 < 3);
  if (abStack_1d8[3] != 0) {
    FUN_1800563e4((longlong *)&local_2f8,3,0x3002062,
                  (ulonglong)((uint)abStack_1d8[3] << 4 | 0x101002));
  }
  FUN_1800563e4((longlong *)&local_2f8,3,0x3000065,0x1020f2);
  FUN_1800563e4((longlong *)&local_2f8,3,0x3000065,0x102012);
  if (local_1df != 0) {
    FUN_1800563e4((longlong *)&local_2f8,2,0x2000068,(ulonglong)local_1df);
  }
  FUN_180056388((longlong *)&local_2f8,(undefined8 *)CONCAT44(uStack_2b4,local_2b8),
                CONCAT44(uStack_2ac,uStack_2b0) - (longlong)CONCAT44(uStack_2b4,local_2b8));
  puVar4 = local_2f8;
  *(int *)((longlong)local_2f8 + 4) = ((int)puStack_2f0 - (int)local_2f8) + -8;
  *(uint *)((longlong)local_2f8 + 0xc) =
       ((uint)(((int)puStack_2f0 - (int)local_2f8) - iVar13) >> 2) + 2;
  FUN_180056388(plVar3,local_2f8,(longlong)puStack_2f0 - (longlong)local_2f8);
  local_278[0] = 0;
  local_278[1] = 0;
  local_278[2] = 0x67452301;
  *(int *)(*plVar3 + 0x18) = (int)plVar3[1] - (int)*plVar3;
  lVar2 = *plVar3;
  iVar13 = (int)plVar3[1] - (int)lVar2;
  local_278[3] = 0xefcdab89;
  local_278[4] = 0x98badcfe;
  local_278[5] = 0x10325476;
  uVar6 = iVar13 - 0x14;
  uVar1 = iVar13 * 8 - 0xa0;
  uVar10 = uVar6 & 0xffffffc0;
  param_5 = uVar1;
  FUN_18005d808(local_278,(undefined1 *)(lVar2 + 0x14),(ulonglong)uVar10);
  puVar12 = (undefined1 *)(((ulonglong)uVar10 | 0x14) + lVar2);
  uVar6 = uVar6 & 0x3f;
  if (uVar6 < 0x38) {
    FUN_18005d808(local_278,(undefined1 *)&param_5,4);
    if (uVar6 != 0) {
      FUN_18005d808(local_278,puVar12,(ulonglong)uVar6);
    }
    FUN_180060130((undefined8 *)((longlong)local_260 + (ulonglong)(uVar6 + 4)),
                  (undefined8 *)&DAT_18006c830,(ulonglong)(0x3c - uVar6));
    local_2bc = (uVar1 | 4) >> 2;
    local_2f8 = local_260[0];
    puStack_2f0 = local_260[1];
    local_2e8 = local_260[2];
    uStack_2e0 = local_260[3];
    local_2d8 = local_240;
    uStack_2c4 = uStack_22c;
    local_224 = local_2bc;
  }
  else {
    FUN_18005d808(local_278,puVar12,(ulonglong)uVar6);
    FUN_18005d808(local_278,&DAT_18006c830,(ulonglong)(0x40 - uVar6));
    FUN_18005f9f0((undefined1 *)&local_2f8,0,0x40);
    local_2f8 = (undefined8 *)CONCAT44(local_2f8._4_4_,uVar1);
    local_2bc = (uVar1 | 4) >> 2;
  }
  FUN_18005cea0((int *)(local_278 + 2),(int *)&local_2f8);
  *(uint *)(lVar2 + 4) = local_278[2];
  *(uint *)(lVar2 + 8) = local_278[3];
  *(uint *)(lVar2 + 0xc) = local_278[4];
  *(uint *)(lVar2 + 0x10) = local_278[5];
  if (*(code **)(param_4 + 0x2d0) != (code *)0x0) {
    local_res10[0] = (longlong *)0x0;
    iVar13 = (**(code **)(param_4 + 0x2d0))(*plVar3,plVar3[1] - *plVar3,2,0,local_res10);
    if (-1 < iVar13) {
      lpOutputString = (LPCSTR)(**(code **)(*local_res10[0] + 0x18))();
      OutputDebugStringA(lpOutputString);
      (**(code **)(*local_res10[0] + 0x10))();
    }
  }
  FUN_18005f508((LPVOID)CONCAT44(uStack_2b4,local_2b8));
  uVar9 = FUN_18005f508(puVar4);
LAB_180031eea:
  return CONCAT71((int7)((ulonglong)uVar9 >> 8),1);
}

