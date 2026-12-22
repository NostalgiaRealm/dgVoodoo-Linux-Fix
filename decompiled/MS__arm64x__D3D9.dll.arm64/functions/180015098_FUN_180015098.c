/*
 * FUN_180015098 at 180015098
 * undefined FUN_180015098(void)
 * Address ranges: 180015098-1800156bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180015098(longlong param_1,uint param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulonglong local_e8;
  uint local_e0;
  int local_d8 [2];
  undefined1 auStack_d0 [128];
  
  uVar4 = 0x8876086c;
  if ((((*(char *)(param_1 + 0x40c) == '\0') && (param_2 != 0)) &&
      (param_2 <= *(uint *)(param_1 + 0x400))) &&
     (lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)(param_2 - 1) * 8),
     lVar12 != 0)) {
    local_e0 = 0;
    local_e8 = *(ulonglong *)(lVar12 + 0xac88);
    uVar10 = (local_e8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_e8 & 0x5555555555555555) << 1;
    uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
    uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
    uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
    uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
    uVar7 = (uint)uVar10;
    while ((1 - (uVar7 >> 6) & 0xff) == 0) {
      local_e0 = local_e0 + 0x40;
      if (0x107 < local_e0) goto LAB_180015264;
      local_e8 = *(ulonglong *)(lVar12 + 0xac88 + (ulonglong)(local_e0 >> 6) * 8);
      uVar10 = (local_e8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_e8 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
      uVar7 = (uint)uVar10;
    }
    *(byte *)((longlong)&local_e8 + (uVar10 >> 3)) =
         *(byte *)((longlong)&local_e8 + (uVar10 >> 3)) & ((byte)(1 << (uVar10 & 7)) ^ 0xff);
    iVar8 = (int)uVar10 + local_e0;
    if (iVar8 != -1) {
      do {
        uVar7 = local_e0;
        uVar9 = iVar8 % 0x21;
        lVar1 = (ulonglong)uVar9 * 4 + (ulonglong)(uint)(iVar8 / 0x21) * 0x84;
        *(undefined4 *)(param_1 + 0x7c0 + lVar1) = *(undefined4 *)(lVar12 + 0x358 + lVar1);
        if ((uVar9 == 3 || uVar9 == 0) || 5 < uVar9) {
          FUN_1800141b0(param_1);
        }
        else {
          *(uint *)(param_1 + 0xd14) =
               1 << (ulonglong)(iVar8 / 0x21 & 0x1f) | *(uint *)(param_1 + 0xd14);
        }
        uVar10 = (local_e8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_e8 & 0x5555555555555555) << 1;
        uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
        uVar9 = (uint)uVar10;
        while ((1 - (uVar9 >> 6) & 0xff) == 0) {
          uVar7 = uVar7 + 0x40;
          local_e0 = uVar7;
          if (0x107 < uVar7) goto LAB_180015264;
          local_e8 = *(ulonglong *)(lVar12 + 0xac88 + (ulonglong)(uVar7 >> 6) * 8);
          uVar10 = (local_e8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_e8 & 0x5555555555555555) << 1;
          uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
          uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
          uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
          uVar9 = (uint)uVar10;
        }
        *(byte *)((longlong)&local_e8 + (uVar10 >> 3)) =
             *(byte *)((longlong)&local_e8 + (uVar10 >> 3)) & ((byte)(1 << (uVar10 & 7)) ^ 0xff);
        iVar8 = local_e0 + (int)uVar10;
      } while (iVar8 != -1);
    }
LAB_180015264:
    local_e0 = 0;
    local_e8 = *(ulonglong *)(lVar12 + 0xacb0);
    uVar10 = (local_e8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_e8 & 0x5555555555555555) << 1;
    uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
    uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
    uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
    uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
    uVar7 = (uint)uVar10;
    while ((1 - (uVar7 >> 6) & 0xff) == 0) {
      local_e0 = local_e0 + 0x40;
      if (0x109 < local_e0) goto LAB_18001539c;
      local_e8 = *(ulonglong *)(lVar12 + 0xacb0 + (ulonglong)(local_e0 >> 6) * 8);
      uVar10 = (local_e8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_e8 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
      uVar7 = (uint)uVar10;
    }
    *(byte *)((longlong)&local_e8 + (uVar10 >> 3)) =
         *(byte *)((longlong)&local_e8 + (uVar10 >> 3)) & ((byte)(1 << (uVar10 & 7)) ^ 0xff);
    iVar8 = local_e0 + (int)uVar10;
    if (iVar8 != -1) {
      do {
        uVar7 = local_e0;
        puVar2 = (undefined8 *)(lVar12 + 0x778 + (longlong)iVar8 * 0x40);
        uVar16 = *puVar2;
        uVar15 = puVar2[3];
        uVar5 = puVar2[2];
        puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0xe10) + (longlong)iVar8 * 0x40);
        puVar3[1] = puVar2[1];
        *puVar3 = uVar16;
        puVar3[3] = uVar15;
        puVar3[2] = uVar5;
        uVar16 = puVar2[4];
        uVar15 = puVar2[7];
        uVar5 = puVar2[6];
        puVar3[5] = puVar2[5];
        puVar3[4] = uVar16;
        puVar3[7] = uVar15;
        puVar3[6] = uVar5;
        FUN_180015d18(param_1);
        uVar10 = (local_e8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_e8 & 0x5555555555555555) << 1;
        uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
        uVar9 = (uint)uVar10;
        while ((1 - (uVar9 >> 6) & 0xff) == 0) {
          uVar7 = uVar7 + 0x40;
          local_e0 = uVar7;
          if (0x109 < uVar7) goto LAB_18001539c;
          local_e8 = *(ulonglong *)(lVar12 + 0xacb0 + (ulonglong)(uVar7 >> 6) * 8);
          uVar10 = (local_e8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_e8 & 0x5555555555555555) << 1;
          uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
          uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
          uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
          uVar9 = (uint)uVar10;
        }
        *(byte *)((longlong)&local_e8 + (uVar10 >> 3)) =
             *(byte *)((longlong)&local_e8 + (uVar10 >> 3)) & ((byte)(1 << (uVar10 & 7)) ^ 0xff);
        iVar8 = local_e0 + (int)uVar10;
      } while (iVar8 != -1);
    }
LAB_18001539c:
    if (*(char *)(lVar12 + 0xace9) != '\0') {
      uVar16 = *(undefined8 *)(lVar12 + 0x49f8);
      uVar15 = *(undefined8 *)(lVar12 + 0x4a10);
      uVar5 = *(undefined8 *)(lVar12 + 0x4a08);
      *(undefined8 *)(param_1 + 0x2dc) = *(undefined8 *)(lVar12 + 0x4a00);
      *(undefined8 *)(param_1 + 0x2d4) = uVar16;
      *(undefined8 *)(param_1 + 0x2ec) = uVar15;
      *(undefined8 *)(param_1 + 0x2e4) = uVar5;
      uVar16 = *(undefined8 *)(lVar12 + 0x4a18);
      uVar15 = *(undefined8 *)(lVar12 + 0x4a30);
      uVar5 = *(undefined8 *)(lVar12 + 0x4a28);
      *(undefined8 *)(param_1 + 0x2fc) = *(undefined8 *)(lVar12 + 0x4a20);
      *(undefined8 *)(param_1 + 0x2f4) = uVar16;
      *(undefined8 *)(param_1 + 0x30c) = uVar15;
      *(undefined8 *)(param_1 + 0x304) = uVar5;
      *(undefined4 *)(param_1 + 0x314) = *(undefined4 *)(lVar12 + 19000);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0xb8))();
    }
    uVar10 = 0;
    if (*(int *)(lVar12 + 0x4ac8) != 0) {
      if (*(int *)(lVar12 + 0x4ac8) == 0) goto LAB_18001547c;
LAB_1800153ec:
      lVar13 = *(longlong *)(lVar12 + 0x4ac0);
      lVar1 = uVar10 * 0x80 + lVar13;
      if ((int *)(lVar1 + 8) != (int *)0x0) {
        iVar8 = *(int *)(lVar1 + 8);
        uVar14 = uVar10 * 0x80 | 0xc;
        local_d8[0] = iVar8;
        if (*(char *)(lVar1 + 0x79) != '\0') {
          uVar5 = FUN_180016330(param_1 + 0x318,local_d8,uVar14 + lVar13);
          uVar5 = FUN_180016d90(uVar5,auStack_d0,uVar14 + lVar13);
          FUN_1800160e8(param_1 + 0x330,local_d8,uVar5);
        }
        uVar7 = *(uint *)(param_1 + 0x360);
        uVar11 = 0;
        if (uVar7 != 0) {
          do {
            if (*(int *)(*(longlong *)(param_1 + 0x358) + uVar11 * 4) == iVar8) {
              if ((int)uVar11 != -1) {
                if (*(char *)(lVar1 + 0x78) == '\0') {
                  FUN_180014908(param_1,iVar8);
                  goto LAB_18001547c;
                }
                if (*(char *)(lVar1 + 0x79) == '\0') goto LAB_18001547c;
                uVar11 = 0;
                goto LAB_18001551c;
              }
              break;
            }
            uVar9 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar9;
          } while (uVar9 < uVar7);
        }
        if (*(char *)(lVar1 + 0x78) != '\0') {
          FUN_180014870(param_1,iVar8);
        }
      }
      goto LAB_18001547c;
    }
LAB_180015490:
    if (*(char *)(lVar12 + 0xace8) != '\0') {
      uVar5 = *(undefined8 *)(lVar12 + 0x4a3c);
      *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(lVar12 + 0x4a44);
      *(undefined8 *)(param_1 + 0x58) = uVar5;
      *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(lVar12 + 0x4a4c);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x78))
                (*(longlong **)(param_1 + 0x28),param_1 + 0x58);
    }
    local_e0 = 0;
    local_e8 = *(ulonglong *)(lVar12 + 0xace0);
    uVar10 = (local_e8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_e8 & 0x5555555555555555) << 1;
    uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
    uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
    uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
    uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
    uVar7 = (uint)uVar10;
    while ((1 - (uVar7 >> 6) & 0xff) == 0) {
      local_e0 = local_e0 + 0x40;
      if (5 < local_e0) goto LAB_1800156a0;
      local_e8 = *(ulonglong *)(lVar12 + 0xace0 + (ulonglong)(local_e0 >> 6) * 8);
      uVar10 = (local_e8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_e8 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
      uVar7 = (uint)uVar10;
    }
    *(byte *)((longlong)&local_e8 + (uVar10 >> 3)) =
         *(byte *)((longlong)&local_e8 + (uVar10 >> 3)) & ((byte)(1 << (uVar10 & 7)) ^ 0xff);
    uVar7 = local_e0 + (int)uVar10;
    if (uVar7 != 0xffffffff) {
      do {
        uVar9 = local_e0;
        uVar10 = -(ulonglong)(uVar7 >> 0x1f) & 0xfffffff000000000 | (ulonglong)uVar7 << 4;
        lVar1 = param_1 + uVar10;
        *(undefined4 *)(uVar10 + param_1 + 0x418) = *(undefined4 *)(lVar12 + 0x4a54 + uVar10);
        *(undefined4 *)(lVar1 + 0x41c) = *(undefined4 *)(lVar12 + 0x4a58 + uVar10);
        *(undefined4 *)(lVar1 + 0x420) = *(undefined4 *)(lVar12 + 0x4a5c + uVar10);
        *(undefined4 *)(lVar1 + 0x424) = *(undefined4 *)(lVar12 + 0x4a60 + uVar10);
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0xb0))
                  (*(longlong **)(param_1 + 0x28),(ulonglong)uVar7,uVar10 + param_1 + 0x418);
        uVar10 = (local_e8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_e8 & 0x5555555555555555) << 1;
        uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
        uVar7 = (uint)uVar10;
        while ((1 - (uVar7 >> 6) & 0xff) == 0) {
          uVar9 = uVar9 + 0x40;
          local_e0 = uVar9;
          if (5 < uVar9) goto LAB_1800156a0;
          local_e8 = *(ulonglong *)(lVar12 + 0xace0 + (ulonglong)(uVar9 >> 6) * 8);
          uVar10 = (local_e8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_e8 & 0x5555555555555555) << 1;
          uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
          uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
          uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
          uVar7 = (uint)uVar10;
        }
        *(byte *)((longlong)&local_e8 + (uVar10 >> 3)) =
             *(byte *)((longlong)&local_e8 + (uVar10 >> 3)) & ((byte)(1 << (uVar10 & 7)) ^ 0xff);
        uVar7 = local_e0 + (int)uVar10;
      } while (uVar7 != 0xffffffff);
    }
LAB_1800156a0:
    uVar4 = 0;
  }
  return uVar4;
  while (uVar11 = (ulonglong)(iVar6 + 1U), iVar6 + 1U < uVar7) {
LAB_18001551c:
    iVar6 = (int)uVar11;
    if (*(int *)(*(longlong *)(param_1 + 0x358) + uVar11 * 4) == iVar8) {
      if (iVar6 != -1 && iVar6 < 8) {
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                  (*(longlong **)(param_1 + 0x28),uVar11,uVar14 + lVar13);
      }
      break;
    }
  }
LAB_18001547c:
  uVar7 = (int)uVar10 + 1;
  uVar10 = (ulonglong)uVar7;
  if (*(uint *)(lVar12 + 0x4ac8) <= uVar7) goto LAB_180015490;
  goto LAB_1800153ec;
}

