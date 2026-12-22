/*
 * FUN_1006c1d0 at 1006c1d0
 * undefined FUN_1006c1d0(void)
 * Address ranges: 1006c1d0-1006c35b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006c1d0(undefined8 param_1,undefined8 param_2,uint param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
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
    if (*(char *)(param_3 + 0x1b200) == '\0') {
      puVar1 = (undefined8 *)(param_3 + 0xd8e0);
      puVar6 = puVar1;
      do {
        puVar6[1] = 0xffffffffffffffff;
        *puVar6 = 0xffffffffffffffff;
        puVar6[3] = 0xffffffffffffffff;
        puVar6[2] = 0xffffffffffffffff;
        puVar6 = puVar6 + 4;
      } while (puVar6 != (undefined8 *)(param_3 + 0x1b1c0));
      uVar7 = 0;
      if (((undefined8 *)(param_3 + 0xd8dc) < puVar1) || (param_3 + 0x1b1bc < param_3)) {
        iVar8 = 0;
        do {
          puVar6 = (undefined8 *)((int)puVar1 + uVar7 * 4);
          iVar2 = iVar8 + param_3;
          puVar3 = (undefined8 *)(param_3 + uVar7 * 4);
          uVar7 = uVar7 + 0x10;
          uVar10 = puVar6[1];
          uVar9 = *puVar6;
          uVar12 = puVar3[1];
          uVar11 = *puVar3;
          puVar6[1] = CONCAT17(~((byte)((ulonglong)uVar12 >> 0x38) ^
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
          *puVar6 = CONCAT17(~((byte)((ulonglong)uVar11 >> 0x38) ^ (byte)((ulonglong)uVar9 >> 0x38))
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
          puVar6 = (undefined8 *)(iVar8 + param_3 + 0xd8f0);
          uVar12 = *(undefined8 *)(iVar2 + 0x18);
          uVar11 = *(undefined8 *)(iVar2 + 0x10);
          uVar10 = puVar6[1];
          uVar9 = *puVar6;
          puVar6[1] = CONCAT17(~((byte)((ulonglong)uVar12 >> 0x38) ^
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
          *puVar6 = CONCAT17(~((byte)((ulonglong)uVar11 >> 0x38) ^ (byte)((ulonglong)uVar9 >> 0x38))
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
          puVar6 = (undefined8 *)(iVar8 + param_3 + 0xd900);
          uVar12 = *(undefined8 *)(iVar2 + 0x28);
          uVar11 = *(undefined8 *)(iVar2 + 0x20);
          uVar10 = puVar6[1];
          uVar9 = *puVar6;
          puVar6[1] = CONCAT17(~((byte)((ulonglong)uVar12 >> 0x38) ^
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
          *puVar6 = CONCAT17(~((byte)((ulonglong)uVar11 >> 0x38) ^ (byte)((ulonglong)uVar9 >> 0x38))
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
          puVar6 = (undefined8 *)(iVar8 + param_3 + 0xd910);
          uVar12 = *(undefined8 *)(iVar2 + 0x38);
          uVar11 = *(undefined8 *)(iVar2 + 0x30);
          uVar10 = puVar6[1];
          uVar9 = *puVar6;
          iVar8 = iVar8 + 0x40;
          puVar6[1] = CONCAT17(~((byte)((ulonglong)uVar12 >> 0x38) ^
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
          *puVar6 = CONCAT17(~((byte)((ulonglong)uVar11 >> 0x38) ^ (byte)((ulonglong)uVar9 >> 0x38))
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
          if (0x362f < uVar7) goto joined_r0x1006c320;
        } while( true );
      }
      do {
        iVar8 = uVar7 * 4;
        puVar4 = (uint *)((int)puVar1 + uVar7 * 4);
        uVar7 = uVar7 + 1;
        *puVar4 = *(uint *)(param_3 + iVar8) ^ *puVar4 ^ 0xffffffff;
joined_r0x1006c320:
      } while (uVar7 < 0x3638);
      *(char *)(param_3 + 0x1b200) = '\x01';
    }
  }
  return;
}

