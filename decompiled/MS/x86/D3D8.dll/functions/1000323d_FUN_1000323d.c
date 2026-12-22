/*
 * FUN_1000323d at 1000323d
 * undefined4 __fastcall FUN_1000323d(int param_1)
 * Address ranges: 1000323d-100034f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1000323d(int param_1)

{
  int iVar1;
  char cVar2;
  uint in_EAX;
  SIZE_T SVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *this;
  uint *puVar12;
  bool bVar13;
  uint local_40;
  uint local_3c;
  uint local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  uint local_20;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  if (*(char *)(param_1 + 0x25) != '\0') {
    local_28 = param_1;
    FUN_10001f0a();
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(DAT_100bc2b4 + 0x7bc);
    FUN_100233e2();
    LOCK();
    iVar8 = DAT_100bc2b8 + 1;
    UNLOCK();
    bVar13 = DAT_100bc2b8 == 0;
    DAT_100bc2b8 = iVar8;
    if (bVar13) {
      DAT_100bc2c0 = AddVectoredExceptionHandler(1,FUN_10023387);
      DAT_100bc2c4 = AddVectoredContinueHandler(1,FUN_10023387);
    }
    this = (int *)(param_1 + 0x48);
    local_34 = 0;
    do {
      uVar10 = local_34;
      if (((&DAT_100bc910)[local_34 * 0x230] != '\0') &&
         (cVar2 = FUN_10022469((void *)(param_1 + 4),local_34), cVar2 != '\0')) {
        FUN_100037f1(this,&local_34);
      }
      local_34 = uVar10 + 1;
    } while (local_34 < 0x20);
    local_40 = 0;
    uVar10 = *(uint *)(local_28 + 0x4c);
    uVar9 = 0;
    iVar8 = local_28;
    if (uVar10 != 0) {
      do {
        local_30 = *this;
        uVar9 = 0;
        local_3c = 0;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        local_2c = 0;
        local_c = 0;
        local_34 = 0x7fffffff;
        if (uVar10 != 0) {
          iVar8 = *(int *)(local_30 + local_40 * 4);
          uVar11 = 0;
          local_1c = &DAT_100bc720 + iVar8 * 0x8c;
          local_24 = (&DAT_100bc730)[iVar8 * 0x8c];
          uVar5 = 0;
          uVar6 = 0x7fffffff;
          do {
            local_2c = uVar5;
            iVar1 = *(int *)(local_30 + uVar9 * 4);
            local_34 = iVar1 * 0x230;
            uVar5 = local_2c;
            uVar7 = uVar6;
            local_20 = uVar6;
            if (local_24 == (&DAT_100bc730)[iVar1 * 0x8c]) {
              local_10 = local_10 + 1;
              uVar7 = (&DAT_100bc734)[iVar1 * 0x8c];
              uVar5 = uVar9;
              if (uVar6 <= uVar7) {
                uVar7 = uVar6;
                uVar5 = local_3c;
              }
              local_3c = uVar5;
              local_20 = (&DAT_100bc734)[iVar8 * 0x8c];
              uVar5 = local_2c + 1;
              if (local_20 <= (uint)(&DAT_100bc734)[iVar1 * 0x8c]) {
                uVar5 = local_2c;
              }
              local_18 = local_3c;
              local_14 = uVar5;
              if (local_40 != uVar9) {
                uVar11 = uVar11 | 1 << (uVar9 & 0x1f);
                local_c = uVar11;
              }
            }
            uVar9 = uVar9 + 1;
            uVar6 = uVar7;
          } while (uVar9 < uVar10);
          this = (int *)(local_28 + 0x48);
          iVar8 = local_28;
        }
        iVar1 = *(int *)(iVar8 + 0x5c);
        if (*(int *)(iVar8 + 0x58) == iVar1) {
          uVar10 = 0x10;
          if (iVar1 != 0) {
            uVar10 = iVar1 * 2;
          }
          SVar3 = (SIZE_T)((ulonglong)uVar10 * 0x10);
          if ((int)((ulonglong)uVar10 * 0x10 >> 0x20) != 0) {
            SVar3 = 0xffffffff;
          }
          local_1c = (undefined4 *)FUN_100ae389(SVar3);
          if (local_1c != (undefined4 *)0x0) {
            FUN_100aee10(local_1c,*(undefined4 **)(iVar8 + 0x54),*(int *)(iVar8 + 0x5c) << 4);
            thunk_FUN_100ae36c(*(LPVOID *)(iVar8 + 0x54));
            *(undefined4 **)(iVar8 + 0x54) = local_1c;
            *(uint *)(iVar8 + 0x5c) = uVar10;
            goto LAB_10003456;
          }
        }
        else {
LAB_10003456:
          puVar12 = (uint *)(*(int *)(iVar8 + 0x58) * 0x10 + *(int *)(iVar8 + 0x54));
          *puVar12 = local_18;
          puVar12[1] = local_14;
          puVar12[2] = local_10;
          puVar12[3] = local_c;
          *(int *)(iVar8 + 0x58) = *(int *)(iVar8 + 0x58) + 1;
          this = (int *)(iVar8 + 0x48);
        }
        uVar9 = *(uint *)(iVar8 + 0x4c);
        local_40 = local_40 + 1;
        uVar10 = uVar9;
      } while (local_40 < uVar9);
    }
    if (uVar9 != 0) {
      uVar10 = 0;
      if (uVar9 != 0) {
        do {
          bVar13 = FUN_100228fb(*(int *)(*this + uVar10 * 4));
          if ((!bVar13) || (uVar4 = FUN_10022f8a(*(int *)(*this + uVar10 * 4)), (char)uVar4 == '\0')
             ) break;
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(iVar8 + 0x4c));
      }
      if ((uVar10 == *(uint *)(iVar8 + 0x4c)) &&
         (uVar9 = FUN_100134bd((int *)(iVar8 + 0xc)), (char)uVar9 != '\0')) {
        *(undefined1 *)(iVar8 + 0x24) = 1;
        return CONCAT31((int3)(uVar9 >> 8),1);
      }
      for (; uVar10 != 0; uVar10 = uVar10 - 1) {
        FUN_10022686(*(int *)(*this + -4 + uVar10 * 4));
      }
    }
    in_EAX = FUN_10023806();
  }
  return in_EAX & 0xffffff00;
}

