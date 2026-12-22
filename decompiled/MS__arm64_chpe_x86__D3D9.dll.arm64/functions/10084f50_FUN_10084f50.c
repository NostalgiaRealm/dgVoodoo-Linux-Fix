/*
 * FUN_10084f50 at 10084f50
 * undefined FUN_10084f50(void)
 * Address ranges: 10084f50-100850df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10084f50(undefined8 param_1,undefined8 param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  code *extraout_w11;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (param_3 != 0) {
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar5,0);
    if (*(char *)(param_3 + 0x1ebec) == '\0') {
      puVar1 = (undefined8 *)(param_3 + 0xf5d0);
      puVar2 = puVar1;
      do {
        puVar6 = puVar2;
        puVar6[1] = 0xffffffffffffffff;
        *puVar6 = 0xffffffffffffffff;
        puVar6[3] = 0xffffffffffffffff;
        puVar6[2] = 0xffffffffffffffff;
        puVar2 = puVar6 + 4;
      } while (puVar2 != (undefined8 *)(param_3 + 0x1eb90));
      puVar6[5] = 0xffffffffffffffff;
      *puVar2 = 0xffffffffffffffff;
      uVar7 = 0;
      if (((undefined8 *)(param_3 + 0xf5cc) < puVar1) || (param_3 + 0x1eb9c < param_3)) {
        iVar8 = 0;
        do {
          puVar2 = (undefined8 *)((int)puVar1 + uVar7 * 4);
          iVar3 = iVar8 + param_3;
          puVar6 = (undefined8 *)(param_3 + uVar7 * 4);
          uVar7 = uVar7 + 0x10;
          uVar10 = puVar2[1];
          uVar9 = *puVar2;
          uVar12 = puVar6[1];
          uVar11 = *puVar6;
          puVar2[1] = CONCAT17(~((byte)((ulonglong)uVar12 >> 0x38) ^
                                (byte)((ulonglong)uVar10 >> 0x38)),
                               CONCAT16(~((byte)((ulonglong)uVar12 >> 0x30) ^
                                         (byte)((ulonglong)uVar10 >> 0x30)),
                                        CONCAT15(~((byte)((ulonglong)uVar12 >> 0x28) ^
                                                  (byte)((ulonglong)uVar10 >> 0x28)),
                                                 CONCAT14(~((byte)((ulonglong)uVar12 >> 0x20) ^
                                                           (byte)((ulonglong)uVar10 >> 0x20)),
                                                          CONCAT13(~((byte)((ulonglong)uVar12 >>
                                                                           0x18) ^
                                                                    (byte)((ulonglong)uVar10 >> 0x18
                                                                          )),
                                                                   CONCAT12(~((byte)((ulonglong)
                                                                                     uVar12 >> 0x10)
                                                                             ^ (byte)((ulonglong)
                                                                                      uVar10 >> 0x10
                                                                                     )),
                                                                            CONCAT11(~((byte)((
                                                  ulonglong)uVar12 >> 8) ^
                                                  (byte)((ulonglong)uVar10 >> 8)),
                                                  ~((byte)uVar12 ^ (byte)uVar10))))))));
          *puVar2 = CONCAT17(~((byte)((ulonglong)uVar11 >> 0x38) ^ (byte)((ulonglong)uVar9 >> 0x38))
                             ,CONCAT16(~((byte)((ulonglong)uVar11 >> 0x30) ^
                                        (byte)((ulonglong)uVar9 >> 0x30)),
                                       CONCAT15(~((byte)((ulonglong)uVar11 >> 0x28) ^
                                                 (byte)((ulonglong)uVar9 >> 0x28)),
                                                CONCAT14(~((byte)((ulonglong)uVar11 >> 0x20) ^
                                                          (byte)((ulonglong)uVar9 >> 0x20)),
                                                         CONCAT13(~((byte)((ulonglong)uVar11 >> 0x18
                                                                          ) ^
                                                                   (byte)((ulonglong)uVar9 >> 0x18))
                                                                  ,CONCAT12(~((byte)((ulonglong)
                                                                                     uVar11 >> 0x10)
                                                                             ^ (byte)((ulonglong)
                                                                                      uVar9 >> 0x10)
                                                                             ),CONCAT11(~((byte)((
                                                  ulonglong)uVar11 >> 8) ^
                                                  (byte)((ulonglong)uVar9 >> 8)),
                                                  ~((byte)uVar11 ^ (byte)uVar9))))))));
          puVar2 = (undefined8 *)(iVar8 + param_3 + 0xf5e0);
          uVar12 = *(undefined8 *)(iVar3 + 0x18);
          uVar11 = *(undefined8 *)(iVar3 + 0x10);
          uVar10 = puVar2[1];
          uVar9 = *puVar2;
          puVar2[1] = CONCAT17(~((byte)((ulonglong)uVar12 >> 0x38) ^
                                (byte)((ulonglong)uVar10 >> 0x38)),
                               CONCAT16(~((byte)((ulonglong)uVar12 >> 0x30) ^
                                         (byte)((ulonglong)uVar10 >> 0x30)),
                                        CONCAT15(~((byte)((ulonglong)uVar12 >> 0x28) ^
                                                  (byte)((ulonglong)uVar10 >> 0x28)),
                                                 CONCAT14(~((byte)((ulonglong)uVar12 >> 0x20) ^
                                                           (byte)((ulonglong)uVar10 >> 0x20)),
                                                          CONCAT13(~((byte)((ulonglong)uVar12 >>
                                                                           0x18) ^
                                                                    (byte)((ulonglong)uVar10 >> 0x18
                                                                          )),
                                                                   CONCAT12(~((byte)((ulonglong)
                                                                                     uVar12 >> 0x10)
                                                                             ^ (byte)((ulonglong)
                                                                                      uVar10 >> 0x10
                                                                                     )),
                                                                            CONCAT11(~((byte)((
                                                  ulonglong)uVar12 >> 8) ^
                                                  (byte)((ulonglong)uVar10 >> 8)),
                                                  ~((byte)uVar12 ^ (byte)uVar10))))))));
          *puVar2 = CONCAT17(~((byte)((ulonglong)uVar11 >> 0x38) ^ (byte)((ulonglong)uVar9 >> 0x38))
                             ,CONCAT16(~((byte)((ulonglong)uVar11 >> 0x30) ^
                                        (byte)((ulonglong)uVar9 >> 0x30)),
                                       CONCAT15(~((byte)((ulonglong)uVar11 >> 0x28) ^
                                                 (byte)((ulonglong)uVar9 >> 0x28)),
                                                CONCAT14(~((byte)((ulonglong)uVar11 >> 0x20) ^
                                                          (byte)((ulonglong)uVar9 >> 0x20)),
                                                         CONCAT13(~((byte)((ulonglong)uVar11 >> 0x18
                                                                          ) ^
                                                                   (byte)((ulonglong)uVar9 >> 0x18))
                                                                  ,CONCAT12(~((byte)((ulonglong)
                                                                                     uVar11 >> 0x10)
                                                                             ^ (byte)((ulonglong)
                                                                                      uVar9 >> 0x10)
                                                                             ),CONCAT11(~((byte)((
                                                  ulonglong)uVar11 >> 8) ^
                                                  (byte)((ulonglong)uVar9 >> 8)),
                                                  ~((byte)uVar11 ^ (byte)uVar9))))))));
          puVar2 = (undefined8 *)(iVar8 + param_3 + 0xf5f0);
          uVar12 = *(undefined8 *)(iVar3 + 0x28);
          uVar11 = *(undefined8 *)(iVar3 + 0x20);
          uVar10 = puVar2[1];
          uVar9 = *puVar2;
          puVar2[1] = CONCAT17(~((byte)((ulonglong)uVar12 >> 0x38) ^
                                (byte)((ulonglong)uVar10 >> 0x38)),
                               CONCAT16(~((byte)((ulonglong)uVar12 >> 0x30) ^
                                         (byte)((ulonglong)uVar10 >> 0x30)),
                                        CONCAT15(~((byte)((ulonglong)uVar12 >> 0x28) ^
                                                  (byte)((ulonglong)uVar10 >> 0x28)),
                                                 CONCAT14(~((byte)((ulonglong)uVar12 >> 0x20) ^
                                                           (byte)((ulonglong)uVar10 >> 0x20)),
                                                          CONCAT13(~((byte)((ulonglong)uVar12 >>
                                                                           0x18) ^
                                                                    (byte)((ulonglong)uVar10 >> 0x18
                                                                          )),
                                                                   CONCAT12(~((byte)((ulonglong)
                                                                                     uVar12 >> 0x10)
                                                                             ^ (byte)((ulonglong)
                                                                                      uVar10 >> 0x10
                                                                                     )),
                                                                            CONCAT11(~((byte)((
                                                  ulonglong)uVar12 >> 8) ^
                                                  (byte)((ulonglong)uVar10 >> 8)),
                                                  ~((byte)uVar12 ^ (byte)uVar10))))))));
          *puVar2 = CONCAT17(~((byte)((ulonglong)uVar11 >> 0x38) ^ (byte)((ulonglong)uVar9 >> 0x38))
                             ,CONCAT16(~((byte)((ulonglong)uVar11 >> 0x30) ^
                                        (byte)((ulonglong)uVar9 >> 0x30)),
                                       CONCAT15(~((byte)((ulonglong)uVar11 >> 0x28) ^
                                                 (byte)((ulonglong)uVar9 >> 0x28)),
                                                CONCAT14(~((byte)((ulonglong)uVar11 >> 0x20) ^
                                                          (byte)((ulonglong)uVar9 >> 0x20)),
                                                         CONCAT13(~((byte)((ulonglong)uVar11 >> 0x18
                                                                          ) ^
                                                                   (byte)((ulonglong)uVar9 >> 0x18))
                                                                  ,CONCAT12(~((byte)((ulonglong)
                                                                                     uVar11 >> 0x10)
                                                                             ^ (byte)((ulonglong)
                                                                                      uVar9 >> 0x10)
                                                                             ),CONCAT11(~((byte)((
                                                  ulonglong)uVar11 >> 8) ^
                                                  (byte)((ulonglong)uVar9 >> 8)),
                                                  ~((byte)uVar11 ^ (byte)uVar9))))))));
          puVar2 = (undefined8 *)(iVar8 + param_3 + 0xf600);
          uVar12 = *(undefined8 *)(iVar3 + 0x38);
          uVar11 = *(undefined8 *)(iVar3 + 0x30);
          uVar10 = puVar2[1];
          uVar9 = *puVar2;
          iVar8 = iVar8 + 0x40;
          puVar2[1] = CONCAT17(~((byte)((ulonglong)uVar12 >> 0x38) ^
                                (byte)((ulonglong)uVar10 >> 0x38)),
                               CONCAT16(~((byte)((ulonglong)uVar12 >> 0x30) ^
                                         (byte)((ulonglong)uVar10 >> 0x30)),
                                        CONCAT15(~((byte)((ulonglong)uVar12 >> 0x28) ^
                                                  (byte)((ulonglong)uVar10 >> 0x28)),
                                                 CONCAT14(~((byte)((ulonglong)uVar12 >> 0x20) ^
                                                           (byte)((ulonglong)uVar10 >> 0x20)),
                                                          CONCAT13(~((byte)((ulonglong)uVar12 >>
                                                                           0x18) ^
                                                                    (byte)((ulonglong)uVar10 >> 0x18
                                                                          )),
                                                                   CONCAT12(~((byte)((ulonglong)
                                                                                     uVar12 >> 0x10)
                                                                             ^ (byte)((ulonglong)
                                                                                      uVar10 >> 0x10
                                                                                     )),
                                                                            CONCAT11(~((byte)((
                                                  ulonglong)uVar12 >> 8) ^
                                                  (byte)((ulonglong)uVar10 >> 8)),
                                                  ~((byte)uVar12 ^ (byte)uVar10))))))));
          *puVar2 = CONCAT17(~((byte)((ulonglong)uVar11 >> 0x38) ^ (byte)((ulonglong)uVar9 >> 0x38))
                             ,CONCAT16(~((byte)((ulonglong)uVar11 >> 0x30) ^
                                        (byte)((ulonglong)uVar9 >> 0x30)),
                                       CONCAT15(~((byte)((ulonglong)uVar11 >> 0x28) ^
                                                 (byte)((ulonglong)uVar9 >> 0x28)),
                                                CONCAT14(~((byte)((ulonglong)uVar11 >> 0x20) ^
                                                          (byte)((ulonglong)uVar9 >> 0x20)),
                                                         CONCAT13(~((byte)((ulonglong)uVar11 >> 0x18
                                                                          ) ^
                                                                   (byte)((ulonglong)uVar9 >> 0x18))
                                                                  ,CONCAT12(~((byte)((ulonglong)
                                                                                     uVar11 >> 0x10)
                                                                             ^ (byte)((ulonglong)
                                                                                      uVar9 >> 0x10)
                                                                             ),CONCAT11(~((byte)((
                                                  ulonglong)uVar11 >> 8) ^
                                                  (byte)((ulonglong)uVar9 >> 8)),
                                                  ~((byte)uVar11 ^ (byte)uVar9))))))));
          if (0x3d6f < uVar7) goto joined_r0x100850a4;
        } while( true );
      }
      do {
        iVar8 = uVar7 * 4;
        puVar4 = (uint *)((int)puVar1 + uVar7 * 4);
        uVar7 = uVar7 + 1;
        *puVar4 = *(uint *)(param_3 + iVar8) ^ *puVar4 ^ 0xffffffff;
joined_r0x100850a4:
      } while (uVar7 < 0x3d74);
      *(char *)(param_3 + 0x1ebec) = '\x01';
    }
  }
  return;
}

