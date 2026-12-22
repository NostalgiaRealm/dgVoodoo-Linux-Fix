/*
 * FUN_100036a5 at 100036a5
 * undefined4 __fastcall FUN_100036a5(undefined4 * param_1)
 * Address ranges: 100036a5-100039d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100036a5(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint in_EAX;
  SIZE_T SVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int *this;
  uint *puVar12;
  uint uVar13;
  bool bVar14;
  uint local_40;
  uint local_3c;
  uint local_34;
  int local_30;
  uint local_2c;
  undefined4 *local_28;
  uint local_24;
  uint local_20;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  if (*(char *)((int)param_1 + 0x25) != '\0') {
    local_28 = param_1;
    FUN_10001dfb();
    param_1[2] = *(undefined4 *)(DAT_100e0a74 + 0x7bc);
    FUN_1002ac00();
    LOCK();
    iVar2 = DAT_100e0a78 + 1;
    UNLOCK();
    bVar14 = DAT_100e0a78 == 0;
    DAT_100e0a78 = iVar2;
    if (bVar14) {
      DAT_100e0a80 = AddVectoredExceptionHandler(1,FUN_1002aba5);
      DAT_100e0a84 = AddVectoredContinueHandler(1,FUN_1002aba5);
    }
    this = param_1 + 0x12;
    local_34 = 0;
    do {
      uVar13 = local_34;
      if (((&DAT_100e14d8)[local_34 * 0x230] != '\0') &&
         (cVar3 = FUN_10029cea(param_1 + 1,local_34), cVar3 != '\0')) {
        FUN_10003e3f(this,&local_34);
      }
      local_34 = uVar13 + 1;
    } while (local_34 < 0x20);
    local_40 = 0;
    uVar13 = local_28[0x13];
    uVar10 = 0;
    puVar9 = local_28;
    if (uVar13 != 0) {
      do {
        local_30 = *this;
        uVar10 = 0;
        local_3c = 0;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        local_2c = 0;
        local_c = 0;
        local_34 = 0x7fffffff;
        if (uVar13 != 0) {
          iVar2 = *(int *)(local_30 + local_40 * 4);
          uVar11 = 0;
          local_1c = &DAT_100e12e8 + iVar2 * 0x8c;
          local_24 = (&DAT_100e12f8)[iVar2 * 0x8c];
          uVar6 = 0;
          uVar7 = 0x7fffffff;
          do {
            local_2c = uVar6;
            iVar1 = *(int *)(local_30 + uVar10 * 4);
            local_34 = iVar1 * 0x230;
            uVar6 = local_2c;
            uVar8 = uVar7;
            local_20 = uVar7;
            if (local_24 == (&DAT_100e12f8)[iVar1 * 0x8c]) {
              local_10 = local_10 + 1;
              uVar8 = (&DAT_100e12fc)[iVar1 * 0x8c];
              uVar6 = uVar10;
              if (uVar7 <= uVar8) {
                uVar8 = uVar7;
                uVar6 = local_3c;
              }
              local_3c = uVar6;
              local_20 = (&DAT_100e12fc)[iVar2 * 0x8c];
              uVar6 = local_2c + 1;
              if (local_20 <= (uint)(&DAT_100e12fc)[iVar1 * 0x8c]) {
                uVar6 = local_2c;
              }
              local_18 = local_3c;
              local_14 = uVar6;
              if (local_40 != uVar10) {
                uVar11 = uVar11 | 1 << (uVar10 & 0x1f);
                local_c = uVar11;
              }
            }
            uVar10 = uVar10 + 1;
            uVar7 = uVar8;
          } while (uVar10 < uVar13);
          this = local_28 + 0x12;
          puVar9 = local_28;
        }
        iVar2 = puVar9[0x17];
        if (puVar9[0x16] == iVar2) {
          uVar13 = 0x10;
          if (iVar2 != 0) {
            uVar13 = iVar2 * 2;
          }
          SVar4 = (SIZE_T)((ulonglong)uVar13 * 0x10);
          if ((int)((ulonglong)uVar13 * 0x10 >> 0x20) != 0) {
            SVar4 = 0xffffffff;
          }
          local_1c = (undefined4 *)FUN_100d0ac9(SVar4);
          if (local_1c != (undefined4 *)0x0) {
            FUN_100d1540(local_1c,(undefined4 *)puVar9[0x15],puVar9[0x17] << 4);
            thunk_FUN_100d0aac((LPVOID)puVar9[0x15]);
            puVar9[0x15] = local_1c;
            puVar9[0x17] = uVar13;
            goto LAB_100038be;
          }
        }
        else {
LAB_100038be:
          puVar12 = (uint *)(puVar9[0x16] * 0x10 + puVar9[0x15]);
          *puVar12 = local_18;
          puVar12[1] = local_14;
          puVar12[2] = local_10;
          puVar12[3] = local_c;
          puVar9[0x16] = puVar9[0x16] + 1;
          this = puVar9 + 0x12;
        }
        uVar10 = puVar9[0x13];
        local_40 = local_40 + 1;
        uVar13 = uVar10;
      } while (local_40 < uVar10);
    }
    if (uVar10 != 0) {
      uVar13 = 0;
      if (uVar10 != 0) {
        while( true ) {
          bVar14 = FUN_1002a169(*(int *)(puVar9[0x12] + uVar13 * 4));
          if (!bVar14) break;
          iVar2 = *(int *)(puVar9[0x12] + uVar13 * 4);
          local_28 = (undefined4 *)(&DAT_100e1508 + iVar2 * 0x230);
          FUN_1000fd76(local_28);
          local_1c = (undefined4 *)(&DAT_100e12f8)[iVar2 * 0x8c];
          local_24 = (**(code **)(*DAT_100e0a70 + 0x48))(local_1c);
          uVar10 = 0;
          if (local_24 != 0) {
            do {
              local_20 = (**(code **)(*DAT_100e0a70 + 0x4c))(local_1c,uVar10);
              uVar5 = FUN_10003e3f(local_28,&local_20);
              if ((char)uVar5 == '\0') {
                FUN_1000fd76(local_28);
                goto LAB_10003996;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < local_24);
          }
          uVar13 = uVar13 + 1;
          if ((uint)puVar9[0x13] <= uVar13) break;
        }
      }
LAB_10003996:
      if ((uVar13 == puVar9[0x13]) && (uVar10 = FUN_100176af(puVar9 + 3), (char)uVar10 != '\0')) {
        *(undefined1 *)(puVar9 + 9) = 1;
        return CONCAT31((int3)(uVar10 >> 8),1);
      }
      for (; uVar13 != 0; uVar13 = uVar13 - 1) {
        FUN_10029f07(*(int *)(puVar9[0x12] + -4 + uVar13 * 4));
      }
    }
    in_EAX = FUN_1002b052();
  }
  return in_EAX & 0xffffff00;
}

