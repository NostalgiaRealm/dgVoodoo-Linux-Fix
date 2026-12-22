/*
 * FUN_18001498c at 18001498c
 * char __fastcall FUN_18001498c(longlong param_1, ulonglong * param_2, ulonglong param_3, ulonglong param_4)
 * Address ranges: 18001498c-180014dec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_18001498c(longlong param_1,ulonglong *param_2,ulonglong param_3,ulonglong param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  ulonglong *puVar11;
  undefined8 uVar12;
  longlong lVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined8 local_58;
  ulonglong uStack_50;
  
  uVar15 = *(uint *)(param_1 + 0x50) & 2;
  uVar19 = -(uint)(uVar15 != 0) & 3;
  uVar18 = 1;
  if (*(int *)(param_1 + 0x4c) == 3) {
    uVar19 = (-(uint)(uVar15 != 0) & 3) + 1;
  }
  else if (*(int *)(param_1 + 0x4c) == 5) {
    uVar19 = (-(uint)(uVar15 != 0) & 3) + 2;
  }
  iVar9 = *(int *)(param_1 + 0x60);
  uVar15 = *(uint *)(param_1 + 0x50) & 3;
  iVar1 = *(int *)(param_1 + 100);
  *(int *)(param_1 + 0x74) = iVar9;
  *(int *)(param_1 + 0x78) = iVar1;
  if (uVar15 != 0) {
    FUN_180008514(*(longlong *)(param_1 + 0x28),(undefined4 *)&local_58);
    if (param_2 != (ulonglong *)0x0) {
      local_58 = *param_2;
      uStack_50 = param_2[1];
    }
    *(int *)(param_1 + 0x74) = (int)((ulonglong)(uint)(iVar9 * (int)local_58) / (local_58 >> 0x20));
    uVar7 = (ulonglong)(uint)(iVar1 * (int)uStack_50);
    param_2 = (ulonglong *)(uVar7 % (uStack_50 >> 0x20));
    *(int *)(param_1 + 0x78) = (int)(uVar7 / (uStack_50 >> 0x20));
  }
  if (((*(int *)(param_1 + 0x48) - 0x14U < 6) || (*(int *)(param_1 + 0x48) == 0x20)) &&
     (*(int *)(param_1 + 0x54) != 1)) {
    uVar12 = 0xffffffffffffffff;
  }
  else {
    uVar12 = 0;
  }
  piVar21 = (int *)(param_1 + 0x54);
  *(undefined8 *)(*(longlong *)(param_1 + 8) + 0xf8) = uVar12;
  lVar13 = *(longlong *)(param_1 + 8);
  plVar6 = *(longlong **)(lVar13 + 0x68);
  if (*piVar21 == 3) {
    FUN_180015724(param_1);
    uVar18 = (uint)*(ushort *)(*(longlong *)(param_1 + 8) + 0x16) *
             *(int *)(*(longlong *)(param_1 + 8) + 0x18);
    lVar13 = FUN_1800f9ccc((ulonglong)(uVar18 + 0x20) + 8);
    puVar17 = (undefined1 *)(lVar13 + 0x27U & 0xffffffffffffffe0);
    *(longlong *)(puVar17 + -8) = lVar13;
    *(undefined1 **)(param_1 + 0x40) = puVar17;
    if (puVar17 != (undefined1 *)0x0) {
      FUN_1800fa68c(puVar17,0,(ulonglong)uVar18);
    }
    cVar8 = *(longlong *)(param_1 + 0x40) != 0;
  }
  else {
    if (*(longlong *)(lVar13 + 0x70) == 0) {
      uVar20 = 0;
      uVar16 = *piVar21 - 1;
      if (uVar16 == 0) {
        uVar20 = 2;
      }
      else if (uVar16 == 1) {
        uVar20 = 1;
      }
      if (uVar15 == 0) {
        param_4 = (ulonglong)*(uint *)(param_1 + 0x70);
        param_3 = (ulonglong)*(uint *)(param_1 + 100);
        param_2 = (ulonglong *)(ulonglong)*(uint *)(param_1 + 0x60);
        uVar12 = (**(code **)(*plVar6 + 0x58))(plVar6,param_2,param_3,param_4,1,uVar19,uVar20);
        *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x70) = uVar12;
      }
      else {
        iVar9 = FUN_180003b20((ulonglong)uVar16,
                              (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x28) + 0xea8),
                              *(int *)(*(longlong *)(param_1 + 0x28) + 0xe68),
                              *(int *)(param_1 + 0x58),*(uint *)(param_1 + 0x5c));
        if (((*(char *)(DAT_18010fd20 + 0x9f4) == '\0') &&
            ((uVar16 = *(uint *)(param_1 + 0x60), uVar16 == 1 || ((uVar16 & uVar16 - 1) == 0)))) &&
           ((uVar16 = *(uint *)(param_1 + 100), uVar16 == 1 || ((uVar16 & uVar16 - 1) == 0)))) {
          uVar18 = 0;
        }
        *(uint *)(lVar13 + 0x100) = *(uint *)(lVar13 + 0x100) & 0xfffffffe;
        *(uint *)(lVar13 + 0x100) = *(uint *)(lVar13 + 0x100) | uVar18;
        if ((*(byte *)(*(longlong *)(param_1 + 8) + 0x100) & 1) == 0) {
          *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x60);
          iVar9 = 1;
          if (*(int *)(param_1 + 0x58) != 0) {
            iVar9 = *(int *)(param_1 + 0x58);
          }
          *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 100);
        }
        param_4 = (ulonglong)*(uint *)(param_1 + 0x60);
        param_2 = (ulonglong *)(ulonglong)*(uint *)(param_1 + 0x74);
        param_3 = (ulonglong)*(uint *)(param_1 + 0x78);
        puVar11 = (ulonglong *)
                  (**(code **)(*plVar6 + 0x50))
                            (plVar6,param_2,param_3,param_4,*(undefined4 *)(param_1 + 100),iVar9,
                             *(undefined4 *)(param_1 + 0x70),1,uVar19,uVar20);
        *(ulonglong **)(*(longlong *)(param_1 + 8) + 0x70) = puVar11;
        if ((puVar11 != (ulonglong *)0x0) && (*(longlong *)(param_1 + 0x38) != 0)) {
          param_2 = (ulonglong *)*puVar11;
          (*(code *)param_2[0x11])(puVar11);
        }
      }
    }
    if (*(longlong *)(*(longlong *)(param_1 + 8) + 0x70) == 0) {
      return '\0';
    }
    FUN_180015724(param_1);
    lVar13 = *(longlong *)(param_1 + 8);
    cVar8 = '\x01';
    if (((*(uint *)(lVar13 + 0x100) >> 10 & 1) != 0) && (*piVar21 != 1)) {
      if ((*piVar21 == 0) &&
         ((*(int *)(*(longlong *)(param_1 + 0x28) + 0xe68) == 1 &&
          (*(longlong *)(lVar13 + 0x28) == 0)))) {
        *(uint *)(lVar13 + 0x48) = *(uint *)(lVar13 + 0x48) | 0x10;
      }
      else {
        cVar8 = FUN_1800332cc(lVar13,param_2,param_3,param_4);
      }
    }
    if (((*(uint *)(param_1 + 0x50) & 0x400) == 0) || (*(int *)(param_1 + 0x68) == 0)) {
      if ((*(int *)(*(longlong *)(param_1 + 8) + 0x20) == 0) && (*(int *)(param_1 + 0x48) != 0x51))
      {
        bVar14 = (byte)*(undefined4 *)(param_1 + 0x68);
        uVar16 = 1 << (bVar14 & 0x1f);
        uVar18 = 1;
        if (uVar16 < *(uint *)(param_1 + 100)) {
          uVar18 = *(uint *)(param_1 + 100) >> (bVar14 & 0x1f);
        }
        uVar10 = 1;
        if (uVar16 < *(uint *)(param_1 + 0x60)) {
          uVar10 = *(uint *)(param_1 + 0x60) >> (bVar14 & 0x1f);
        }
        (**(code **)(*plVar6 + 0x100))
                  (plVar6,*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),
                   *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x70),0,0,0,(float)uVar10,
                   (float)uVar18);
      }
    }
    lVar13 = *(longlong *)(param_1 + 8);
    if (*(char *)(lVar13 + 0x60) != '\0') {
      *(undefined4 *)(lVar13 + 0x50) = 0x102;
      *(undefined4 *)(lVar13 + 0x54) = 3;
      *(undefined4 *)(lVar13 + 0x58) = 0x102;
      *(undefined4 *)(lVar13 + 0x5c) = 4;
    }
  }
  if (cVar8 != '\0') {
    uVar20 = 1;
    if (*(int *)(param_1 + 0x58) != 0) {
      uVar20 = *(undefined4 *)(param_1 + 0x58);
    }
    lVar13 = *(longlong *)(param_1 + 8);
    uVar2 = *(undefined4 *)(param_1 + 0x60);
    uVar3 = *(undefined4 *)(param_1 + 100);
    uVar4 = *(undefined4 *)(param_1 + 0x68);
    uVar5 = *(undefined4 *)(param_1 + 0x6c);
    *(bool *)(lVar13 + 0xa5) = (*(int *)(param_1 + 0x70) - 0x24U & 0xfffffffa) == 0;
    *(undefined4 *)(lVar13 + 0x8c) = uVar2;
    *(undefined4 *)(lVar13 + 0x90) = uVar3;
    *(undefined4 *)(lVar13 + 0x94) = uVar4;
    *(undefined4 *)(lVar13 + 0x98) = uVar5;
    *(undefined4 *)(lVar13 + 0x9c) = uVar20;
    *(uint *)(lVar13 + 0xa0) = uVar19;
    *(bool *)(lVar13 + 0xa4) = uVar15 != 0;
    *(undefined1 *)(lVar13 + 0xa6) = 0;
    (**(code **)(*plVar6 + 0x40))(plVar6,&local_58,*(undefined4 *)(param_1 + 0x70));
    lVar13 = *(longlong *)(param_1 + 8);
    *(uint *)(lVar13 + 0xa8) = (uint)*(byte *)(lVar13 + 0x26) << 3;
    *(undefined4 *)(lVar13 + 0xac) = (undefined4)local_58;
    *(undefined4 *)(lVar13 + 0xb0) = local_58._4_4_;
    *(undefined4 *)(lVar13 + 0xb4) = (undefined4)uStack_50;
  }
  return cVar8;
}

