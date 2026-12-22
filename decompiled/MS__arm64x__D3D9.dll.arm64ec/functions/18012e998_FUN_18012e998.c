/*
 * FUN_18012e998 at 18012e998
 * undefined FUN_18012e998(void)
 * Address ranges: 18012e998-18012ec7f;18012ed00-18012ed4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18012e998(void)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  uint local_230;
  undefined4 local_210;
  undefined8 local_20c;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined4 local_1ec;
  undefined1 auStack_1e0 [32];
  undefined4 local_1c0;
  undefined8 local_1bc;
  undefined8 uStack_1b4;
  undefined8 uStack_1ac;
  undefined8 uStack_1a4;
  undefined4 local_19c;
  undefined1 auStack_198 [320];
  longlong local_58;
  
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  cVar4 = (*extraout_x11)();
  if (cVar4 != '\0') {
    lVar15 = 0;
    do {
      if ((&DAT_180247988)[lVar15 * 0x4c] == 0) {
LAB_18012ea2c:
        uVar10 = 0;
        bVar2 = false;
      }
      else {
        local_210 = 0x28;
        uStack_204 = 0;
        local_20c = 0;
        uStack_1f4 = 0;
        uStack_1fc = 0;
        local_1ec = 0;
        iVar5 = thunk_FUN_18021d4cc((&DAT_180247988)[lVar15 * 0x4c],&local_210);
        if (iVar5 == 0) goto LAB_18012ea2c;
        uVar10 = 1;
        bVar2 = true;
      }
      (&DAT_180247a34)[lVar15 * 0x260] = uVar10;
      if ((&DAT_180247820)[lVar15 * 0x4c] == 0 && !bVar2) {
        FUN_18021cd00(&DAT_180247820 + lVar15 * 0x4c,0,0x260);
      }
      lVar15 = lVar15 + 1;
    } while (lVar15 != 0x20);
    uVar14 = 0;
    (*(code *)puVar3)(0x18021e000);
    uVar6 = (*extraout_x11_00)();
    if (uVar6 != 0) {
      uVar11 = 0;
      local_230 = 0;
      do {
        uVar9 = (*(code *)puVar3)();
        uVar7 = (*extraout_x11_01)(uVar9,uVar11);
        uVar13 = 0;
        if (uVar7 != 0) {
          do {
            if (((0x1f < local_230) ||
                ((*(uint *)(DAT_180246920 + 0x9ef) & 1 << (ulonglong)(local_230 & 0x1f)) != 0)) &&
               ((*(int *)(DAT_180246920 + 0x808) == 0 ||
                (*(int *)(DAT_180246920 + 0x808) - 1U == uVar13)))) {
              uVar9 = (*(code *)puVar3)();
              iVar5 = (*extraout_x11_02)(uVar9,uVar11);
              uVar9 = (*(code *)puVar3)();
              (*extraout_x11_03)(uVar9,auStack_198,uVar11,uVar13);
              uVar12 = 0;
              do {
                if (((iVar5 == (&DAT_18024783c)[uVar12 * 0x98]) &&
                    (uVar13 == (&DAT_180247840)[uVar12 * 0x98])) &&
                   ((&DAT_180247988)[uVar12 * 0x4c] != 0)) {
                  local_1c0 = 0x28;
                  uStack_1b4 = 0;
                  local_1bc = 0;
                  uStack_1a4 = 0;
                  uStack_1ac = 0;
                  local_19c = 0;
                  iVar8 = thunk_FUN_18021d4cc((&DAT_180247988)[uVar12 * 0x4c],&local_1c0);
                  if (iVar8 != 0) goto LAB_18012ed00;
                }
                iVar8 = (int)uVar12;
                uVar1 = iVar8 + 1;
                uVar12 = (ulonglong)uVar1;
              } while (uVar1 < 0x20);
              if ((iVar8 == 0x1f) && (local_58 != 0)) {
                local_210 = 0x28;
                iVar8 = thunk_FUN_18021d4cc(local_58,&local_210);
                if (uVar14 < 0x20 && iVar8 != 0) {
                  do {
                    uVar12 = (ulonglong)uVar14;
                    if ((&DAT_180247988)[uVar12 * 0x4c] == 0) {
                      uVar9 = (*(code *)puVar3)();
                      (*extraout_x11_04)(uVar9,auStack_1e0,iVar5,uVar13);
                      (&DAT_18024783c)[uVar12 * 0x98] = iVar5;
                      (&DAT_180247840)[uVar12 * 0x98] = uVar13;
                      (&DAT_180247820)[uVar12 * 0x4c] = 0;
                      (&DAT_180247828)[uVar12 * 0x98] = 0;
                    /* WARNING: Subroutine does not return */
                      thunk_FUN_180101c48(uVar12 * 0x260 + 0x180247848,auStack_198,0x150);
                    }
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < 0x20);
                }
              }
            }
LAB_18012ed00:
            uVar13 = uVar13 + 1;
            local_230 = local_230 + 1;
          } while (uVar13 < uVar7);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar6);
    }
  }
  return;
}

