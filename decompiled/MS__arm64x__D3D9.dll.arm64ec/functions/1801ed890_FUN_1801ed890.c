/*
 * FUN_1801ed890 at 1801ed890
 * undefined FUN_1801ed890(void)
 * Address ranges: 1801ed890-1801ed8f3;1801ed904-1801ed94b;1801ed95c-1801ed96b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1801ed890(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  longlong lVar3;
  
  *param_1 = *param_2;
  FUN_18021c0c0(*(undefined8 *)(param_1 + 2));
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  if (param_2[4] != 0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = CONCAT44(0,param_2[5]);
    lVar3 = CONCAT44(0,param_2[5]) << 2;
    if (SUB168(auVar1 * ZEXT816(4),8) != 0) {
      lVar3 = -1;
    }
    lVar3 = FUN_18021c090(lVar3);
    *(longlong *)(param_1 + 2) = lVar3;
    if (lVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(lVar3,*(undefined8 *)(param_2 + 2),(ulonglong)(uint)param_2[4] << 2);
    }
  }
  FUN_18021c0c0(*(undefined8 *)(param_1 + 6));
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  if (param_2[8] != 0) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = CONCAT44(0,param_2[9]);
    lVar3 = CONCAT44(0,param_2[9]) << 3;
    if (SUB168(auVar2 * ZEXT816(8),8) != 0) {
      lVar3 = -1;
    }
    lVar3 = FUN_18021c090(lVar3);
    *(longlong *)(param_1 + 6) = lVar3;
    if (lVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(lVar3,*(undefined8 *)(param_2 + 6),(ulonglong)(uint)param_2[8] << 3);
    }
  }
  return param_1;
}

