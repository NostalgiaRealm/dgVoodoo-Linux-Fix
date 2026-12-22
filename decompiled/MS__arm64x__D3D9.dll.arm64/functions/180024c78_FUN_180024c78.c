/*
 * FUN_180024c78 at 180024c78
 * undefined FUN_180024c78(void)
 * Address ranges: 180024c78-180024faf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180024c78(void)

{
  uint uVar1;
  bool bVar2;
  longlong *plVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  uint uVar14;
  uint local_230;
  undefined4 local_220;
  undefined8 local_21c;
  undefined8 uStack_214;
  undefined8 uStack_20c;
  undefined8 uStack_204;
  undefined4 local_1fc;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined4 local_1d0;
  undefined8 local_1cc;
  undefined8 uStack_1c4;
  undefined8 uStack_1bc;
  undefined8 uStack_1b4;
  undefined4 local_1ac;
  undefined1 auStack_1a8 [320];
  longlong local_68;
  
  cVar4 = (**(code **)(*DAT_180246e38 + 0x10))();
  if (cVar4 != '\0') {
    lVar13 = 0;
    do {
      if ((&DAT_18024ca98)[lVar13 * 0x4c] == 0) {
LAB_180024d08:
        uVar5 = 0;
        bVar2 = false;
      }
      else {
        local_220 = 0x28;
        uStack_214 = 0;
        local_21c = 0;
        uStack_204 = 0;
        uStack_20c = 0;
        local_1fc = 0;
        iVar6 = (*__imp_USER32_dll_GetMonitorInfoW)((&DAT_18024ca98)[lVar13 * 0x4c],&local_220);
        if (iVar6 == 0) goto LAB_180024d08;
        uVar5 = 1;
        bVar2 = true;
      }
      (&DAT_18024cb44)[lVar13 * 0x260] = uVar5;
      if ((&DAT_18024c930)[lVar13 * 0x4c] == 0 && !bVar2) {
        func_0x00018021cd00(&DAT_18024c930 + lVar13 * 0x4c,0,0x260);
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 != 0x20);
    local_230 = 0;
    uVar14 = 0;
    uVar7 = (**(code **)(*DAT_180246e38 + 0x68))();
    uVar11 = 0;
    if (uVar7 != 0) {
      do {
        uVar8 = (**(code **)(*DAT_180246e38 + 0x80))(DAT_180246e38,uVar11);
        uVar12 = 0;
        if (uVar8 != 0) {
          do {
            if (((0x1f < local_230) ||
                ((*(uint *)(DAT_180246e40 + 0x9ef) & 1 << (ulonglong)(local_230 & 0x1f)) != 0)) &&
               ((*(int *)(DAT_180246e40 + 0x808) == 0 ||
                (*(int *)(DAT_180246e40 + 0x808) - 1U == uVar12)))) {
              iVar6 = (**(code **)(*DAT_180246e38 + 0x70))(DAT_180246e38,uVar11);
              (**(code **)(*DAT_180246e38 + 0x88))(DAT_180246e38,auStack_1a8,uVar11,uVar12);
              uVar10 = 0;
              do {
                if (((iVar6 == (&DAT_18024c94c)[uVar10 * 0x98]) &&
                    (uVar12 == (&DAT_18024c950)[uVar10 * 0x98])) &&
                   ((&DAT_18024ca98)[uVar10 * 0x4c] != 0)) {
                  local_1d0 = 0x28;
                  uStack_1c4 = 0;
                  local_1cc = 0;
                  uStack_1b4 = 0;
                  uStack_1bc = 0;
                  local_1ac = 0;
                  iVar9 = (*__imp_USER32_dll_GetMonitorInfoW)
                                    ((&DAT_18024ca98)[uVar10 * 0x4c],&local_1d0);
                  if (iVar9 != 0) goto LAB_180024f64;
                }
                iVar9 = (int)uVar10;
                uVar1 = iVar9 + 1;
                uVar10 = (ulonglong)uVar1;
              } while (uVar1 < 0x20);
              if ((iVar9 == 0x1f) && (local_68 != 0)) {
                local_220 = 0x28;
                iVar9 = (*__imp_USER32_dll_GetMonitorInfoW)(local_68,&local_220);
                if (uVar14 < 0x20 && iVar9 != 0) {
                  do {
                    uVar10 = (ulonglong)uVar14;
                    lVar13 = uVar10 * 0x260;
                    if ((&DAT_18024ca98)[uVar10 * 0x4c] == 0) {
                      (**(code **)(*DAT_180246e38 + 0x18))(DAT_180246e38,&local_1f0,iVar6,uVar12);
                      (&DAT_18024c930)[uVar10 * 0x4c] = 0;
                      (&DAT_18024c938)[uVar10 * 0x98] = 0;
                      (&DAT_18024c94c)[uVar10 * 0x98] = iVar6;
                      (&DAT_18024c950)[uVar10 * 0x98] = uVar12;
                      thunk_FUN_1800013f0(lVar13 + 0x18024c958,auStack_1a8,0x150);
                      plVar3 = DAT_180246e38;
                      *(undefined4 *)(&DAT_18024cb1c + lVar13) = 0;
                      *(undefined8 *)(&DAT_18024cb20 + lVar13) = 0;
                      (&DAT_18024cb46)[lVar13] = 0;
                      (&DAT_18024cab0)[uVar10 * 0x4c] = uStack_1e8;
                      (&DAT_18024caa8)[uVar10 * 0x4c] = local_1f0;
                      (&DAT_18024cab8)[uVar10 * 0x4c] = local_1e0;
                      *(undefined8 *)(lVar13 + 0x18024cb0c) = uStack_214;
                      *(undefined8 *)(&DAT_18024cb04 + lVar13) = local_21c;
                      *(undefined8 *)(&DAT_18024cb14 + lVar13) = 0x100000001;
                      (&DAT_18024cb44)[lVar13] = 1;
                      (&DAT_18024cb45)[lVar13] = (byte)local_1fc & 1;
                      uVar5 = (**(code **)(*plVar3 + 0x78))(plVar3,uVar11);
                      uVar14 = uVar14 + 1;
                      (&DAT_18024cb47)[lVar13] = uVar5;
                      break;
                    }
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < 0x20);
                }
              }
            }
LAB_180024f64:
            uVar12 = uVar12 + 1;
            local_230 = local_230 + 1;
          } while (uVar12 < uVar8);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar7);
    }
  }
  return;
}

