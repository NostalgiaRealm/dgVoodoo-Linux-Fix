/*
 * FUN_180085598 at 180085598
 * undefined FUN_180085598(void)
 * Address ranges: 180085598-1800858f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180085598(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined4 uVar14;
  longlong lVar15;
  undefined4 uVar16;
  longlong *plVar17;
  undefined4 uVar18;
  ulonglong local_6c0;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  int local_6a0 [12];
  undefined1 auStack_670 [8];
  uint local_668;
  uint uStack_664;
  undefined8 uStack_640;
  undefined4 auStack_638 [382];
  
  if (*(longlong *)(param_1 + 0x78) != 0) {
    return '\x01';
  }
  uVar9 = func_0x0001801ba810(&local_6c0,*(undefined4 *)(param_1 + 0x2c));
  uVar18 = (undefined4)(local_6c0 >> 0x20);
  if (uVar9 - 0x15 < 0xb) {
LAB_180085624:
    bVar7 = true;
  }
  else {
    uVar13 = 7;
    if (*(int *)(param_1 + 0x44) != 0) {
      uVar13 = 5;
    }
    if ((*(uint *)(&DAT_18022a270 + (ulonglong)uVar9 * 4) <= uVar13) &&
       (*(int *)(param_1 + 0x38) == 0)) goto LAB_180085624;
    bVar7 = false;
  }
  uVar9 = *(uint *)(&DAT_18022a270 + (ulonglong)uVar9 * 4);
  if ((bVar7) && (*(int *)(param_1 + 0x34) != 1)) {
    bVar7 = true;
    uVar16 = 4;
    uVar14 = 0;
  }
  else {
    bVar7 = false;
    uVar16 = 0;
    uVar14 = uVar18;
  }
  lVar15 = *(longlong *)(param_1 + 0x18);
  if (*(int *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x18c0 + 0x6cc
              ) == 0xa000) {
    uVar18 = uVar14;
  }
  if (lVar15 != 0) {
    uVar4 = *(uint *)(param_1 + 0x34);
    uVar13 = 0;
    if (uVar4 != 0) {
      uVar5 = *(uint *)(param_1 + 0x3c);
      do {
        uVar11 = 0;
        if (uVar5 != 0) {
          uVar6 = *(uint *)(param_1 + 0x30);
          do {
            uVar2 = uVar11;
            if (uVar6 <= uVar11) {
              uVar2 = 0;
            }
            puVar1 = (undefined8 *)(lVar15 + (ulonglong)(uVar2 + uVar6 * uVar13) * 0x10);
            uVar12 = (ulonglong)(uVar11 + uVar5 * uVar13);
            uVar11 = uVar11 + 1;
            (&uStack_640)[uVar12 * 2] = *puVar1;
            uVar14 = *(undefined4 *)(puVar1 + 1);
            auStack_638[uVar12 * 4 + 1] = 0;
            auStack_638[uVar12 * 4] = uVar14;
          } while (uVar11 < uVar5);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar4);
    }
  }
  puVar1 = &uStack_640;
  if (lVar15 == 0) {
    puVar1 = (undefined8 *)0x0;
  }
  uVar14 = 0x28;
  if (uVar9 < 8) {
    uVar14 = 8;
  }
  cVar8 = FUN_180084550(param_1 + 0x60,*(undefined4 *)(param_1 + 0x24),
                        *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x3c),
                        *(undefined4 *)(param_1 + 0x34),1,local_6c0 & 0xffffffff,uVar18,uStack_6b4,0
                        ,0,uVar14,0,uVar16,puVar1,0,0);
  if (cVar8 == '\0') {
    return '\0';
  }
  if ((param_2 & 1) == 0) {
    return cVar8;
  }
  if (!bVar7) {
    return cVar8;
  }
  plVar17 = *(longlong **)(param_1 + 0x78);
  cVar8 = '\0';
  if (plVar17 == (longlong *)0x0) goto LAB_18008589c;
  iVar10 = (int)(local_6c0 >> 0x20);
  (**(code **)(*plVar17 + 0x50))(plVar17,auStack_670);
  *(longlong **)(param_1 + 0x130) = plVar17;
  local_6a0[1] = 9;
  local_6a0[2] = 0;
  local_6a0[3] = 0xffffffff;
  local_6c0 = 0x500000000;
  local_6a0[6] = 0;
  local_6a0[7] = 4;
  local_6a0[8] = 0;
  local_6a0[9] = 0;
  piVar3 = local_6a0;
  if (iVar10 == 0) {
    piVar3 = (int *)0x0;
  }
  local_6a0[4] = 0;
  local_6a0[5] = 0;
  uStack_6b8 = 0;
  uStack_6b4 = 0;
  uStack_6b0 = 0;
  local_6a0[10] = 0;
  local_6a0[0xb] = 0;
  plVar17 = (longlong *)**(undefined8 **)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x140) = 0;
  local_6a0[0] = iVar10;
  cVar8 = FUN_180084298(param_1 + 0x118,local_668,uStack_664);
  if (((cVar8 == '\0') || (piVar3 == (int *)0x0)) ||
     (iVar10 = (**(code **)(*plVar17 + 0x38))
                         (plVar17,*(undefined8 *)(param_1 + 0x130),piVar3,param_1 + 0x140),
     -1 < iVar10)) {
    if (cVar8 == '\0') goto LAB_18008582c;
LAB_1800858dc:
    if (cVar8 != '\0') {
      (**(code **)(**(longlong **)(param_1 + 0x130) + 8))();
      goto LAB_18008589c;
    }
  }
  else {
    cVar8 = '\0';
LAB_18008582c:
    uVar9 = 0;
    if (uStack_664 != 0) {
      do {
        uVar13 = 0;
        if (local_668 != 0) {
          do {
            uVar12 = (ulonglong)(uVar13 + uVar9 * local_668);
            plVar17 = *(longlong **)(*(longlong *)(param_1 + 0x148) + uVar12 * 0x28);
            if (plVar17 != (longlong *)0x0) {
              (**(code **)(*plVar17 + 0x10))();
              *(undefined8 *)(*(longlong *)(param_1 + 0x148) + uVar12 * 0x28) = 0;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < local_668);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uStack_664);
    }
    if (*(longlong **)(param_1 + 0x140) == (longlong *)0x0) goto LAB_1800858dc;
    (**(code **)(**(longlong **)(param_1 + 0x140) + 0x10))();
    *(undefined8 *)(param_1 + 0x140) = 0;
  }
  *(undefined8 *)(param_1 + 0x130) = 0;
LAB_18008589c:
  FUN_1800854e8(param_1);
  if (cVar8 == '\0') {
    FUN_180084a10(param_1 + 0x60,1,1);
  }
  return cVar8;
}

