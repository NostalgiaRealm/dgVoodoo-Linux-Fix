/*
 * FUN_180011bec at 180011bec
 * undefined8 __fastcall FUN_180011bec(longlong param_1, longlong * param_2)
 * Address ranges: 180011bec-1800120f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180011bec(longlong param_1,longlong *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong lVar13;
  uint *puVar14;
  longlong *plVar15;
  uint uVar16;
  ulonglong uVar17;
  uint local_res10 [2];
  int local_res18;
  undefined4 *local_288;
  undefined4 *puStack_280;
  undefined4 local_278;
  undefined4 *local_270;
  undefined4 *puStack_268;
  undefined4 local_260;
  uint local_258 [4];
  undefined8 local_248;
  undefined4 auStack_240 [16];
  undefined4 auStack_200 [16];
  uint local_1c0;
  uint local_1bc;
  undefined8 local_1b8;
  undefined2 local_1b0;
  undefined8 local_1ae;
  undefined8 local_1a0;
  longlong local_198;
  undefined8 local_190;
  undefined1 local_188 [16];
  undefined8 local_178 [38];
  undefined8 local_48;
  undefined1 local_40;
  
  uVar9 = 0;
  puVar4 = local_188;
  local_1a0 = 0;
  local_198 = 0;
  local_190 = 0;
  lVar13 = 4;
  do {
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    puVar4 = puVar4 + 0x20;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  local_48 = 0;
  local_40 = 0;
  local_258[0] = 1;
  local_258[3] = 0x116;
  local_258[1] = 2;
  local_258[2] = 8;
  local_1b0 = 0xffff;
  local_248 = 0;
  local_1ae = 0xffffffffffffffff;
  local_1b8 = 0;
  uVar5 = uVar9;
  do {
    auStack_200[uVar5] = 0xffffffff;
    auStack_240[uVar5] = 0xffffffff;
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0x10);
  local_1bc = 0;
  local_1c0 = 0x106;
  local_278 = 0x80;
  local_288 = (undefined4 *)0x0;
  puStack_280 = (undefined4 *)0x0;
  local_288 = (undefined4 *)thunk_FUN_1800f9ccc(0x80);
  local_270 = (undefined4 *)0x0;
  puStack_268 = (undefined4 *)0x0;
  local_260 = 0x80;
  puStack_280 = local_288;
  local_270 = (undefined4 *)thunk_FUN_1800f9ccc(0x80);
  uVar5 = uVar9;
  puStack_268 = local_270;
LAB_180011d08:
  pbVar1 = (byte *)(param_1 + uVar5 * 0x14);
  if (*pbVar1 != 0xff) {
    if ((*pbVar1 & 0x7f) != 0x1e) {
      uVar5 = (ulonglong)((int)uVar5 + 1);
      if ((char)*pbVar1 < '\0') {
        FUN_180011454(local_258,(longlong *)&local_288,pbVar1);
      }
      else {
        FUN_180010694(local_258,(longlong *)&local_288,pbVar1);
      }
      goto LAB_180011d08;
    }
    local_40 = 1;
    do {
      pbVar1 = (byte *)(param_1 + uVar5 * 0x14);
      if ((char)*pbVar1 < '\0') {
        FUN_180011454(local_258,(longlong *)&local_270,pbVar1);
      }
      else {
        FUN_180010694(local_258,(longlong *)&local_270,pbVar1);
      }
      uVar5 = (ulonglong)((int)uVar5 + 1);
    } while (*(char *)(param_1 + uVar5 * 0x14) != -1);
  }
  FUN_180011b28(local_258,(longlong *)&local_288,'\x01');
  local_res10[0] = (uint)local_1b8 | local_1c0;
  local_1b8 = CONCAT44(local_1b8._4_4_ | local_1bc,local_res10[0]);
  uVar5 = uVar9;
  uVar17 = uVar9;
  do {
    uVar10 = (uint)uVar5;
    if (((*(byte *)((longlong)local_res10 + ((longlong)(int)uVar10 >> 3)) >> (uVar10 & 7) & 1) != 0)
       && ((&DAT_1800ff360)[uVar5] != '\0')) {
      FUN_180001978(param_2,0x30ff0200000000,uVar10,-1,0,0);
      uVar17 = (ulonglong)((int)uVar17 + 1);
      local_res10[0] = (uint)local_1b8;
    }
    uVar5 = (ulonglong)(uVar10 + 1);
  } while (uVar10 + 1 < 0x10);
  uVar5 = uVar9;
  uVar11 = uVar9;
  do {
    local_res10[0] = local_1b8._4_4_;
    uVar10 = (uint)uVar5;
    if ((*(byte *)((longlong)local_res10 + ((longlong)(int)uVar10 >> 3)) >> (uVar10 & 7) & 1) != 0)
    {
      uVar2 = (uint)uVar11 + 1;
      if (uVar10 < 6) {
        uVar2 = (uint)uVar11;
      }
      uVar11 = (ulonglong)uVar2;
    }
    uVar5 = (ulonglong)(uVar10 + 1);
  } while (uVar10 + 1 < 0x10);
  iVar8 = (int)uVar11;
  if (iVar8 != 0) {
    FUN_180001978(param_2,0x28810200012013,4,-1,0,(int)uVar17 * -8 - 8U & 0xf | iVar8 << 4);
    uVar5 = uVar9;
    do {
      local_res10[0] = local_1b8._4_4_;
      uVar10 = (uint)uVar5;
      if (((*(byte *)((longlong)local_res10 + ((longlong)(int)uVar10 >> 3)) >> (uVar10 & 7) & 1) !=
           0) && (5 < uVar10)) {
        FUN_180001978(param_2,0x290200100100,0x80000004,uVar10,(int)uVar9 << 4,0);
        uVar9 = (ulonglong)((int)uVar9 + 1);
      }
      uVar5 = (ulonglong)(uVar10 + 1);
    } while (uVar10 + 1 < 0x10);
  }
  uVar10 = 0xf;
  local_res18 = (int)param_2[1] - (int)*param_2;
  FUN_18000190c(param_2,local_288,(int)puStack_280 - (int)local_288);
  if (iVar8 != 0) {
    iVar7 = iVar8 + -1;
    uVar2 = 0x10;
    do {
      uVar16 = uVar2;
      local_res10[0] = local_1b8._4_4_;
      if (((*(byte *)((longlong)local_res10 + ((longlong)(int)uVar16 >> 3)) >> (uVar16 & 7) & 1) !=
           0) && (5 < uVar16)) {
        FUN_180001978(param_2,0x290200100100,uVar16,-0x7ffffffc,iVar7 << 4,0);
        iVar7 = iVar7 + -1;
      }
      uVar2 = uVar16 - 1;
    } while (uVar16 - 1 != 0);
    FUN_180001978(param_2,0x810200012013,uVar16 + 3,-1,0,
                  (uVar16 - 9) + (int)uVar17 * -8 & 0xf | iVar8 << 4);
  }
  iVar8 = 0x10;
  do {
    local_res10[0] = (uint)local_1b8;
    if (((*(byte *)((longlong)local_res10 + ((longlong)(int)uVar10 >> 3)) >> (uVar10 & 7) & 1) != 0)
       && ((&DAT_1800ff360)[uVar10] != '\0')) {
      FUN_180001978(param_2,0x8f0200000000,uVar10,-1,0,0);
    }
    uVar10 = uVar10 - 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  FUN_180001978(param_2,0xc30100000000,0xffffffff,-1,0,0);
  iVar8 = (int)param_2[1] - (int)*param_2;
  FUN_18000190c(param_2,local_270,(int)puStack_268 - (int)local_270);
  uVar9 = 0;
  iVar7 = 0;
  if ((uint)local_190 != 0) {
    if ((uint)local_190 == 0) {
      piVar12 = (int *)&DAT_00000008;
      plVar15 = (longlong *)&DAT_00000010;
      puVar14 = (uint *)&DAT_00000018;
      goto LAB_18001207a;
    }
    do {
      iVar7 = (int)uVar9;
      puVar14 = (uint *)(local_198 + 0x20 + uVar9 * 0x28);
      piVar12 = (int *)(local_198 + 0x10 + uVar9 * 0x28);
      plVar15 = (longlong *)(local_198 + 0x18 + uVar9 * 0x28);
LAB_18001207a:
      uVar9 = 0;
      if (*puVar14 != 0) {
        do {
          uVar10 = *(uint *)(*plVar15 + uVar9 * 4);
          if ((int)uVar10 < 0) {
            iVar3 = (uVar10 & 0x7fffffff) + iVar8;
          }
          else {
            iVar3 = uVar10 + local_res18;
          }
          uVar10 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar10;
          *(int *)((ulonglong)(iVar3 - 4) + *param_2) = (iVar8 - iVar3) + *piVar12;
        } while (uVar10 < *puVar14);
      }
      uVar9 = (ulonglong)(iVar7 + 1U);
    } while (iVar7 + 1U < (uint)local_190);
  }
  FUN_1800f9cf0(local_270);
  FUN_1800f9cf0(local_288);
  uVar6 = FUN_1800120fc((longlong)local_258);
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}

