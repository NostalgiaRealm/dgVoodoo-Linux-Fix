/*
 * FUN_180003c78 at 180003c78
 * undefined8 __fastcall FUN_180003c78(longlong param_1)
 * Address ranges: 180003c78-180003ff4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180003c78(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  ULONG UVar6;
  ulonglong in_RAX;
  undefined7 extraout_var;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined7 extraout_var_00;
  undefined4 extraout_var_01;
  longlong *plVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  longlong *plVar19;
  int iVar20;
  bool bVar21;
  uint local_res8 [8];
  
  if (*(char *)(param_1 + 0x45) != '\0') {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(DAT_18010fd20 + 0x858);
    FUN_18002f494();
    LOCK();
    iVar20 = DAT_18010fd30 + 1;
    UNLOCK();
    bVar21 = DAT_18010fd30 == 0;
    DAT_18010fd30 = iVar20;
    if (bVar21) {
      DAT_18010fd28 = AddVectoredExceptionHandler(1,FUN_18002f2c8);
      DAT_18010fd40 = AddVectoredContinueHandler(1,FUN_18002f2c8);
    }
    local_res8[0] = 0;
    uVar13 = 0;
    do {
      plVar10 = (longlong *)(uVar13 * 0x260);
      in_RAX = uVar13;
      if (*(char *)((longlong)plVar10 + 0x1801108f4) != '\0') {
        plVar10 = (longlong *)(param_1 + 8);
        cVar4 = FUN_18002e088((longlong *)(param_1 + 8),local_res8[0]);
        in_RAX = CONCAT71(extraout_var,cVar4);
        if (cVar4 != '\0') {
          plVar10 = (longlong *)(param_1 + 0x68);
          in_RAX = FUN_180004584((longlong *)(param_1 + 0x68),local_res8);
        }
      }
      local_res8[0] = (int)uVar13 + 1;
      uVar13 = (ulonglong)local_res8[0];
    } while (local_res8[0] < 0x20);
    uVar12 = *(uint *)(param_1 + 0x70);
    uVar13 = 0;
    uVar16 = 0;
    if (uVar12 != 0) {
      do {
        uVar16 = 0;
        iVar20 = 0;
        iVar11 = 0;
        local_res8[0] = 0;
        uVar18 = 0;
        uVar17 = 0;
        if (uVar12 != 0) {
          uVar15 = 0x7fffffff;
          uVar7 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + uVar13 * 4);
          iVar20 = 0;
          iVar11 = 0;
          do {
            uVar8 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + uVar17 * 4);
            iVar14 = (int)uVar17;
            if ((&DAT_1801106fc)[uVar7 * 0x98] == (&DAT_1801106fc)[uVar8 * 0x98]) {
              uVar1 = (&DAT_180110700)[uVar8 * 0x98];
              uVar16 = uVar16 + 1;
              uVar3 = uVar1;
              iVar5 = iVar14;
              if (uVar15 <= uVar1) {
                uVar3 = uVar15;
                iVar5 = iVar20;
              }
              iVar20 = iVar5;
              uVar15 = uVar3;
              iVar5 = iVar11 + 1;
              if ((uint)(&DAT_180110700)[uVar7 * 0x98] <= uVar1) {
                iVar5 = iVar11;
              }
              iVar11 = iVar5;
              if ((int)uVar13 != iVar14) {
                uVar18 = uVar18 | 1 << ((byte)uVar17 & 0x1f);
              }
            }
            uVar17 = (ulonglong)(iVar14 + 1U);
            local_res8[0] = uVar16;
          } while (iVar14 + 1U < uVar12);
        }
        iVar14 = *(int *)(param_1 + 0x84);
        if (*(int *)(param_1 + 0x80) == iVar14) {
          uVar17 = 0x10;
          if (iVar14 != 0) {
            uVar17 = (ulonglong)(uint)(iVar14 * 2);
          }
          plVar10 = (longlong *)(uVar17 * 0x10);
          puVar9 = (undefined8 *)thunk_FUN_1800f9ccc(plVar10);
          in_RAX = 0;
          if (puVar9 != (undefined8 *)0x0) {
            FUN_1800fa6b0(puVar9,*(undefined8 **)(param_1 + 0x78),
                          (ulonglong)*(uint *)(param_1 + 0x84) << 4);
            FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x78));
            *(undefined8 **)(param_1 + 0x78) = puVar9;
            *(int *)(param_1 + 0x84) = (int)uVar17;
            goto LAB_180003e4c;
          }
        }
        else {
LAB_180003e4c:
          uVar17 = (ulonglong)*(uint *)(param_1 + 0x80);
          in_RAX = *(ulonglong *)(param_1 + 0x78);
          plVar10 = (longlong *)(uVar17 * 2);
          *(int *)(in_RAX + uVar17 * 0x10) = iVar20;
          *(int *)(in_RAX + 4 + uVar17 * 0x10) = iVar11;
          *(uint *)(in_RAX + 8 + uVar17 * 0x10) = local_res8[0];
          *(uint *)(in_RAX + 0xc + uVar17 * 0x10) = uVar18;
          *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
        }
        uVar12 = *(uint *)(param_1 + 0x70);
        uVar18 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar18;
        uVar16 = uVar12;
      } while (uVar18 < uVar12);
    }
    plVar19 = (longlong *)(param_1 + 0x68);
    if (uVar16 != 0) {
      uVar13 = 0;
      if (uVar16 == 0) {
LAB_180003f8f:
        bVar21 = (int)uVar13 == *(int *)(param_1 + 0x70);
      }
      else {
        do {
          plVar10 = (longlong *)(param_1 + 8);
          bVar21 = FUN_18002e6bc((ulonglong)plVar10,(ulonglong)*(uint *)(*plVar19 + uVar13 * 4));
          in_RAX = CONCAT71(extraout_var_00,bVar21);
          if (!bVar21) goto LAB_180003f8f;
          uVar17 = (ulonglong)*(uint *)(*plVar19 + uVar13 * 4);
          FUN_1800f9cf0((LPVOID)(&DAT_180110930)[uVar17 * 0x4c]);
          plVar10 = DAT_18010fd18;
          (&DAT_180110930)[uVar17 * 0x4c] = 0;
          (&DAT_180110938)[uVar17 * 0x4c] = 0;
          uVar2 = (&DAT_1801106fc)[uVar17 * 0x98];
          in_RAX = (**(code **)(*plVar10 + 0x90))(plVar10,uVar2);
          uVar16 = 0;
          uVar12 = (uint)in_RAX;
          if (uVar12 != 0) {
            do {
              local_res8[0] = (**(code **)(*DAT_18010fd18 + 0x98))(DAT_18010fd18,uVar2,uVar16);
              plVar10 = &DAT_180110930 + uVar17 * 0x4c;
              in_RAX = FUN_180004584(plVar10,local_res8);
              if ((char)in_RAX == '\0') {
                plVar10 = (longlong *)(&DAT_180110930)[uVar17 * 0x4c];
                in_RAX = FUN_1800f9cf0(plVar10);
                (&DAT_180110930)[uVar17 * 0x4c] = 0;
                (&DAT_180110938)[uVar17 * 0x4c] = 0;
                goto LAB_180003f8f;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar12);
          }
          uVar12 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar12;
          bVar21 = uVar12 == *(uint *)(param_1 + 0x70);
        } while (uVar12 < *(uint *)(param_1 + 0x70));
      }
      if (bVar21) {
        plVar10 = (longlong *)(param_1 + 0x18);
        in_RAX = FUN_18001b238(plVar10);
        if ((char)in_RAX != '\0') {
          *(undefined1 *)(param_1 + 0x44) = 1;
          return CONCAT71((int7)(in_RAX >> 8),1);
        }
      }
      while ((int)uVar13 != 0) {
        uVar13 = (ulonglong)((int)uVar13 - 1);
        in_RAX = FUN_18002e5a4(plVar10,(ulonglong)*(uint *)(*plVar19 + uVar13 * 4));
      }
    }
    LOCK();
    DAT_18010fd30 = DAT_18010fd30 + -1;
    UNLOCK();
    if ((DAT_18010fd30 == 0) && (DAT_18010fd28 != (PVOID)0x0)) {
      RemoveVectoredExceptionHandler(DAT_18010fd28);
      UVar6 = RemoveVectoredContinueHandler(DAT_18010fd40);
      in_RAX = CONCAT44(extraout_var_01,UVar6);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

