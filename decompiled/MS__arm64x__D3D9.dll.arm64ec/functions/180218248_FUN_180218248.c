/*
 * FUN_180218248 at 180218248
 * undefined FUN_180218248(void)
 * Address ranges: 180218248-180218553;180218564-180218647
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180218248(void)

{
  longlong *plVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  char cVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined8 local_4d0;
  undefined8 *puStack_4c8;
  undefined8 local_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  char *pcStack_490;
  undefined8 local_488;
  undefined1 auStack_480 [8];
  undefined8 *local_478;
  undefined1 auStack_430 [1024];
  
  uVar7 = thunk_FUN_18021d094(0);
  iVar6 = thunk_FUN_18021d6d4(uVar7,s_DGDRIVERROOT_1802335f8,auStack_480);
  puVar8 = (undefined8 *)0x0;
  if (iVar6 != 0) {
    puVar8 = local_478;
  }
  if (puVar8 != (undefined8 *)0x0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    iVar6 = (*extraout_x11_00)(puVar8);
    if (iVar6 != 0x287) {
      puVar8 = (undefined8 *)0x0;
    }
    goto LAB_180218620;
  }
  puVar8 = (undefined8 *)FUN_18021c090(0xa10);
  if (puVar8 != (undefined8 *)0x0) {
    *(undefined2 *)((longlong)puVar8 + 0x6c) = 0;
    *(undefined4 *)(puVar8 + 0x1b) = 1;
    puVar8[0x1c] = &DAT_180222fac;
    puVar8[0xe] = 0;
    puVar8[0xf] = 0;
    *puVar8 = &PTR_FUN_180233628;
    puVar8[1] = 0;
    puVar8[0x10] = 0;
    puVar8[0x11] = 0;
    *(undefined4 *)(puVar8 + 0xd) = 0;
    puVar8[0x12] = 0;
    puVar8[0x13] = 0;
    puVar8[0x14] = 0;
    puVar8[0x1a] = 0;
    *(undefined4 *)(puVar8 + 0x1d) = 0;
    puVar8[2] = 0;
    puVar8[3] = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = 0;
    puVar8[8] = 0;
    puVar8[9] = 0;
    puVar8[10] = 0;
    puVar8[0xb] = 0;
    puVar8[0xc] = 0;
    puVar8[0x1e] = 0;
    puVar8[0x1f] = 0;
    puVar8[0x20] = 0;
    puVar8[0x21] = 0;
    puVar8[0x22] = 0;
    *(undefined4 *)(puVar8 + 0x23) = 0x287;
    puVar8[0x24] = 0;
    *(undefined4 *)(puVar8 + 0x25) = 0;
    puVar8[0x26] = 0;
    puVar8[0x27] = 0;
    puVar8[0x28] = 0;
    puVar8[0x29] = 0;
    puVar8[0x2a] = 0;
    puVar8[0x2b] = 0;
    *(undefined4 *)(puVar8 + 0x2c) = 0;
    FUN_1801e55c8(puVar8 + 0x7a);
    FUN_1801e55c8((longlong)puVar8 + 0x5dc);
    FUN_1801e55c8(puVar8 + 0x100);
    *(undefined2 *)((longlong)puVar8 + 0xa0c) = 0x101;
    FUN_18021cd00((longlong)puVar8 + 0x164,0,0x20c);
    lVar9 = DAT_180251930;
    puStack_4c8 = puVar8;
    if (puVar8 + 0xd == (undefined8 *)0x0) {
      puStack_4c8 = (undefined8 *)0x0;
    }
    local_4c0 = 0;
    puVar8[0xff] = 0;
    puVar8[0xfe] = 0;
    local_4d0 = 0x50;
    local_4b8 = thunk_FUN_18021d094(0);
    local_4a8 = 0;
    uStack_4a0 = 0;
    uStack_4b0 = 0;
    local_498 = 0;
    pcStack_490 = s_DGDRIVERROOT_1802335f8;
    local_488 = 0;
    sVar5 = thunk_FUN_18021d6ac(&local_4d0);
    *(short *)((longlong)puVar8 + 0x6c) = sVar5;
    if (sVar5 == 0) {
      lVar9 = 0;
    }
    puVar8[0xe] = lVar9;
    if (lVar9 != 0) {
      thunk_FUN_18021d058(lVar9,auStack_430,0x400);
      lVar9 = thunk_FUN_18021cfe0(auStack_430);
      if (lVar9 == 0) {
        puVar8[0xe] = 0;
      }
    }
    if (*(short *)((longlong)puVar8 + 0x6c) != 0) {
      puVar8[0x24] = 0;
      FUN_18021cd00(puVar8 + 0x6e,0,0x480);
      FUN_180217d48(puVar8);
      lVar9 = thunk_FUN_18021cfe0(s_USER32_DLL_1802335e8);
      if (lVar9 != 0) {
        lVar10 = thunk_FUN_18021d008(lVar9,s_CallWindowProcA_180233618);
        puVar8[0x1f] = lVar10;
        if (lVar10 != 0) {
          lVar9 = thunk_FUN_18021d008(lVar9,s_CallWindowProcW_180233608);
          puVar8[0x20] = lVar9;
          if (lVar9 != 0) {
            lVar9 = thunk_FUN_18021ce14(0,0x1000,0x1000,0x40);
            puVar8[0x21] = lVar9;
            if (lVar9 != 0) {
              lVar9 = thunk_FUN_18021ce14(0,0x2000,0x1000,0x40);
              puVar8[0x22] = lVar9;
              if (lVar9 != 0) {
                lVar9 = thunk_FUN_18021ce14(0,0x2700,0x1000,0x40);
                puVar8[0x15] = lVar9;
                if (lVar9 != 0) {
                  puVar8[3] = puVar8 + 0x1a;
                  *(undefined4 *)(puVar8 + 4) = 0x287;
                  lVar9 = thunk_FUN_18021cfe0(s_SampleAddon_dll_1802336d8);
                  if (lVar9 != 0) {
                    thunk_FUN_18021d058(lVar9,auStack_430,0x104);
                    lVar10 = thunk_FUN_18021d008(lVar9,s_AddOnInit_1802336f8);
                    lVar11 = thunk_FUN_18021d008(lVar9,s_AddOnExit_1802336e8);
                    if ((lVar10 != 0) && (lVar11 != 0)) {
                      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
                      cVar4 = (*extraout_x11)(puVar8);
                      if (cVar4 != '\0') {
                        iVar6 = *(int *)((longlong)puVar8 + 0x14);
                        if (*(int *)(puVar8 + 2) == iVar6) {
                          uVar2 = iVar6 << 1;
                          if (iVar6 == 0) {
                            uVar2 = 0x10;
                          }
                          lVar9 = CONCAT44(0,uVar2) * 0x18;
                          auVar3._8_8_ = 0;
                          auVar3._0_8_ = CONCAT44(0,uVar2);
                          if (SUB168(auVar3 * ZEXT816(0x18),8) != 0) {
                            lVar9 = -1;
                          }
                          lVar9 = FUN_18021c090(lVar9);
                          if (lVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                            thunk_FUN_180101c48(lVar9,puVar8[1],
                                                (ulonglong)*(uint *)((longlong)puVar8 + 0x14) * 0x18
                                               );
                          }
                        }
                        else {
                          plVar1 = (longlong *)(puVar8[1] + (ulonglong)*(uint *)(puVar8 + 2) * 0x18)
                          ;
                          *plVar1 = lVar9;
                          plVar1[1] = lVar10;
                          plVar1[2] = lVar11;
                          *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
                        }
                        goto LAB_180218594;
                      }
                    }
                    thunk_FUN_18021cd9c(lVar9);
                  }
LAB_180218594:
                  puVar8[0x17] = 0;
                  puVar8[0x16] = 0;
                  puVar8[0x19] = 0;
                  puVar8[0x18] = 0;
                  FUN_18021c0c0(puVar8[0x11]);
                  puVar8[0x11] = 0;
                  puVar8[0x12] = 0;
                  goto LAB_180218620;
                }
              }
            }
          }
        }
      }
      if (*(short *)((longlong)puVar8 + 0x6c) != 0) {
        uVar7 = thunk_FUN_18021d094(0);
        thunk_FUN_18021d6e8(*(undefined2 *)((longlong)puVar8 + 0x6c),uVar7);
        if (puVar8[0xe] != 0) {
          thunk_FUN_18021cd9c();
          puVar8[0xe] = 0;
        }
      }
    }
    FUN_1802181e0(puVar8);
    FUN_18021c0c0(puVar8,0xa10);
  }
  puVar8 = (undefined8 *)0x0;
LAB_180218620:
  if (puVar8 != (undefined8 *)0x0) {
    FUN_1801012e0(puVar8 + 0xd);
  }
  return puVar8;
}

