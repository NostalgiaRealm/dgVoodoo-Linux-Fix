/*
 * FUN_1800b5ec8 at 1800b5ec8
 * undefined1 __fastcall FUN_1800b5ec8(longlong param_1, longlong param_2, longlong param_3)
 * Address ranges: 1800b5ec8-1800b64ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800b5ec8(longlong param_1,longlong param_2,longlong param_3)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  bool bVar7;
  undefined4 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined1 local_res20;
  
  local_res20 = 1;
  if (param_2 != 0) {
    LOCK();
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
    UNLOCK();
  }
  if (*(longlong *)(param_1 + 0xc490) != 0) {
    lVar9 = FUN_1800bdb90(param_1 + 0x68b8,*(ulonglong *)(param_1 + 0xc490));
    if (lVar9 != 0) {
      if ((*(char *)(param_1 + 0x21) == '\0') ||
         (*(char *)(*(longlong *)(lVar9 + 0x10) + 0x44e) != '\0')) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
      if (!bVar7) {
        FUN_1800b0608(param_1);
      }
      iVar17 = 0;
      while (*(short *)(lVar9 + 0x18 + (ulonglong)(uint)(iVar17 * 2) * 2) != -1) {
        uVar2 = *(ushort *)(lVar9 + 0x18 + (ulonglong)(uint)(iVar17 * 2) * 2);
        uVar15 = (uint)uVar2;
        uVar3 = *(ushort *)(lVar9 + 0x18 + (ulonglong)(iVar17 * 2 + 1) * 2);
        uVar14 = (uint)uVar3;
        puVar12 = (undefined4 *)(param_1 + ((ulonglong)((uint)uVar2 * 4) + 0x4f8) * 4);
        puVar13 = (undefined4 *)(param_1 + ((ulonglong)((uint)uVar2 * 4) + 0x1c78) * 4);
        for (uVar10 = (ulonglong)((uVar14 - uVar2) * 4); uVar10 != 0; uVar10 = uVar10 - 1) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
        if (bVar7) {
          uVar4 = *(uint *)(param_1 + 0x680c);
          uVar16 = (uint)uVar2;
          if (*(int *)(param_1 + 0x6814) == 1) {
            if (*(uint *)(param_1 + 0x6810) <= uVar4) goto LAB_1800b607a;
            if ((*(uint *)(param_1 + 0x6810) <= (uint)uVar2 && uVar16 != *(uint *)(param_1 + 0x6810)
                ) || ((uint)uVar3 < *(uint *)(param_1 + 0x680c))) {
              iVar5 = *(int *)(param_1 + 0x6814);
              if (*(uint *)(param_1 + 0x680c) < *(uint *)(param_1 + 0x6810)) {
                FUN_1800b05c4(param_1,iVar5,*(uint *)(param_1 + 0x680c),
                              *(undefined4 *)(param_1 + 0x6810));
              }
              *(int *)(param_1 + 0x6814) = iVar5;
              goto LAB_1800b607a;
            }
            if (*(uint *)(param_1 + 0x680c) < uVar16) {
              uVar15 = *(uint *)(param_1 + 0x680c);
            }
            *(uint *)(param_1 + 0x680c) = uVar15;
            if (uVar14 < *(uint *)(param_1 + 0x6810)) {
              uVar14 = *(uint *)(param_1 + 0x6810);
            }
          }
          else {
            if (uVar4 < *(uint *)(param_1 + 0x6810)) {
              FUN_1800b05c4(param_1,*(int *)(param_1 + 0x6814),uVar4,
                            *(undefined4 *)(param_1 + 0x6810));
            }
            *(undefined4 *)(param_1 + 0x6814) = 1;
LAB_1800b607a:
            *(uint *)(param_1 + 0x680c) = uVar16;
          }
          *(uint *)(param_1 + 0x6810) = uVar14;
        }
        iVar17 = iVar17 + 1;
      }
      iVar17 = 0;
      while (*(short *)(lVar9 + 0x81c + (ulonglong)(uint)(iVar17 * 2) * 2) != -1) {
        uVar2 = *(ushort *)(lVar9 + 0x81c + (ulonglong)(uint)(iVar17 * 2) * 2);
        uVar3 = *(ushort *)(lVar9 + 0x81c + (ulonglong)(iVar17 * 2 + 1) * 2);
        puVar12 = (undefined4 *)(param_1 + ((ulonglong)((uint)uVar2 * 4) + 0x1a74) * 4);
        puVar13 = (undefined4 *)(param_1 + ((ulonglong)((uint)uVar2 * 4) + 0x2c8c) * 4);
        for (uVar10 = (ulonglong)(((uint)uVar3 - (uint)uVar2) * 4); uVar10 != 0; uVar10 = uVar10 - 1
            ) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
        if (*(char *)(param_1 + 0x21) == '\0') {
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x180))
                    (*(longlong **)(param_1 + 0x28),uVar2,uVar3,
                     param_1 + ((ulonglong)((uint)uVar2 * 4) + 0x1a74) * 4);
        }
        iVar17 = iVar17 + 1;
      }
      iVar17 = 0;
      while (*(short *)(lVar9 + 0x840 + (ulonglong)(uint)(iVar17 * 2) * 2) != -1) {
        uVar2 = *(ushort *)(lVar9 + 0x840 + (ulonglong)(uint)(iVar17 * 2) * 2);
        uVar11 = (ulonglong)uVar2;
        uVar3 = *(ushort *)(lVar9 + 0x840 + (ulonglong)(iVar17 * 2 + 1) * 2);
        puVar12 = (undefined4 *)(param_1 + 0x6990 + uVar11 * 4);
        puVar13 = (undefined4 *)(param_1 + 0xb330 + uVar11 * 4);
        for (uVar10 = (ulonglong)((uint)uVar3 - (uint)uVar2); uVar10 != 0; uVar10 = uVar10 - 1) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
        if (*(char *)(param_1 + 0x21) == '\0') {
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x188))
                    (*(undefined8 *)(param_1 + 0x28),uVar11,uVar3,param_1 + 0x6990 + uVar11 * 4);
        }
        iVar17 = iVar17 + 1;
      }
    }
    puVar6 = *(undefined8 **)(param_1 + 0xc490);
    LOCK();
    piVar1 = (int *)((longlong)puVar6 + 0xc);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 + -1 + *(int *)(puVar6 + 1) == 0) {
      FUN_1800c1bc4(puVar6);
    }
  }
  uVar8 = MXCSR;
  if (param_2 == 0) {
    *(undefined8 *)(param_1 + 0xc490) = 0;
  }
  else if (param_3 == 0) {
    local_res20 = 0;
  }
  else {
    *(longlong *)(param_1 + 0xc490) = param_2;
    MXCSR = 0x3fc0;
    if ((*(char *)(param_1 + 0x21) == '\0') ||
       (*(char *)(*(longlong *)(param_3 + 0x10) + 0x44e) != '\0')) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
    iVar17 = 0;
    while (*(short *)(param_3 + 0x18 + (ulonglong)(uint)(iVar17 * 2) * 2) != -1) {
      if (!bVar7) {
        FUN_1800b0608(param_1);
      }
      uVar2 = *(ushort *)(param_3 + 0x18 + (ulonglong)(uint)(iVar17 * 2) * 2);
      uVar15 = (uint)uVar2;
      uVar3 = *(ushort *)(param_3 + 0x18 + (ulonglong)(iVar17 * 2 + 1) * 2);
      uVar14 = (uint)uVar3;
      puVar12 = (undefined4 *)
                (*(longlong *)(param_3 + 0x10) + 0x850 + (ulonglong)((uint)uVar2 * 4) * 4);
      puVar13 = (undefined4 *)(param_1 + ((ulonglong)((uint)uVar2 * 4) + 0x1c78) * 4);
      for (uVar10 = (ulonglong)((uVar14 - uVar2) * 4); uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar13 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar13 = puVar13 + 1;
      }
      if (bVar7) {
        uVar4 = *(uint *)(param_1 + 0x680c);
        uVar16 = (uint)uVar2;
        if (*(int *)(param_1 + 0x6814) == 1) {
          if (*(uint *)(param_1 + 0x6810) <= uVar4) goto LAB_1800b634e;
          if ((*(uint *)(param_1 + 0x6810) <= (uint)uVar2 && uVar16 != *(uint *)(param_1 + 0x6810))
             || ((uint)uVar3 < *(uint *)(param_1 + 0x680c))) {
            iVar5 = *(int *)(param_1 + 0x6814);
            if (*(uint *)(param_1 + 0x680c) < *(uint *)(param_1 + 0x6810)) {
              FUN_1800b05c4(param_1,iVar5,*(uint *)(param_1 + 0x680c),
                            *(undefined4 *)(param_1 + 0x6810));
            }
            *(int *)(param_1 + 0x6814) = iVar5;
            goto LAB_1800b634e;
          }
          if (*(uint *)(param_1 + 0x680c) < uVar16) {
            uVar15 = *(uint *)(param_1 + 0x680c);
          }
          *(uint *)(param_1 + 0x680c) = uVar15;
          if (uVar14 < *(uint *)(param_1 + 0x6810)) {
            uVar14 = *(uint *)(param_1 + 0x6810);
          }
        }
        else {
          if (uVar4 < *(uint *)(param_1 + 0x6810)) {
            FUN_1800b05c4(param_1,*(int *)(param_1 + 0x6814),uVar4,*(undefined4 *)(param_1 + 0x6810)
                         );
          }
          *(undefined4 *)(param_1 + 0x6814) = 1;
LAB_1800b634e:
          *(uint *)(param_1 + 0x680c) = uVar16;
        }
        *(uint *)(param_1 + 0x6810) = uVar14;
      }
      iVar17 = iVar17 + 1;
    }
    iVar17 = 0;
    while (*(short *)(param_3 + 0x81c + (ulonglong)(uint)(iVar17 * 2) * 2) != -1) {
      uVar2 = *(ushort *)(param_3 + 0x81c + (ulonglong)(uint)(iVar17 * 2) * 2);
      uVar3 = *(ushort *)(param_3 + 0x81c + (ulonglong)(iVar17 * 2 + 1) * 2);
      puVar12 = (undefined4 *)
                (*(longlong *)(param_3 + 0x10) + 0x490c + (ulonglong)((uint)uVar2 * 4) * 4);
      puVar13 = (undefined4 *)(param_1 + ((ulonglong)((uint)uVar2 * 4) + 0x2c8c) * 4);
      for (uVar10 = (ulonglong)(((uint)uVar3 - (uint)uVar2) * 4); uVar10 != 0; uVar10 = uVar10 - 1)
      {
        *puVar13 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar13 = puVar13 + 1;
      }
      if (*(char *)(param_1 + 0x21) == '\0') {
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x180))
                  (*(undefined8 *)(param_1 + 0x28),uVar2,uVar3,
                   *(longlong *)(param_3 + 0x10) + 0x490c + (ulonglong)((uint)uVar2 * 4) * 4);
      }
      iVar17 = iVar17 + 1;
    }
    iVar17 = 0;
    while (*(short *)(param_3 + 0x840 + (ulonglong)(uint)(iVar17 * 2) * 2) != -1) {
      uVar2 = *(ushort *)(param_3 + 0x840 + (ulonglong)(uint)(iVar17 * 2) * 2);
      uVar11 = (ulonglong)uVar2;
      uVar3 = *(ushort *)(param_3 + 0x840 + (ulonglong)(iVar17 * 2 + 1) * 2);
      puVar12 = (undefined4 *)(*(longlong *)(param_3 + 0x10) + 0x4a1c + uVar11 * 4);
      puVar13 = (undefined4 *)(param_1 + 0xb330 + uVar11 * 4);
      for (uVar10 = (ulonglong)((uint)uVar3 - (uint)uVar2); uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar13 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar13 = puVar13 + 1;
      }
      if (*(char *)(param_1 + 0x21) == '\0') {
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x188))
                  (*(undefined8 *)(param_1 + 0x28),uVar11,uVar3,
                   *(longlong *)(param_3 + 0x10) + 0x4a1c + uVar11 * 4);
      }
      iVar17 = iVar17 + 1;
    }
  }
  *(undefined1 *)(param_1 + 0xc50a) = 1;
  MXCSR = uVar8;
  return local_res20;
}

