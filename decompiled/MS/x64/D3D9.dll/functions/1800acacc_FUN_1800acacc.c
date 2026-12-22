/*
 * FUN_1800acacc at 1800acacc
 * undefined8 * __fastcall FUN_1800acacc(undefined8 * param_1, undefined4 param_2, char param_3)
 * Address ranges: 1800acacc-1800accea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800acacc(undefined8 *param_1,undefined4 param_2,char param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  
  *(undefined4 *)(param_1 + 8) = param_2;
  puVar3 = DAT_18010fd10;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_1800ff2f8;
  *(undefined1 *)((longlong)param_1 + 0x44) = 0;
  *(undefined2 *)((longlong)param_1 + 0x66) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)thunk_FUN_1800f9ccc(0x200);
    DAT_18010fd08 = 0x40;
    DAT_18010fd10 = puVar3;
    if (puVar3 != (undefined8 *)0x0) goto LAB_1800acb5d;
LAB_1800acb4f:
    uVar1 = 0;
  }
  else {
LAB_1800acb5d:
    if (DAT_18010fd08 == DAT_18010fd0c) {
      puVar3 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)(DAT_18010fd08 * 2) * 8);
      if (puVar3 == (undefined8 *)0x0) goto LAB_1800acb4f;
      FUN_1800fa6b0(puVar3,DAT_18010fd10,(ulonglong)DAT_18010fd08 << 3);
      FUN_1800f9cf0(DAT_18010fd10);
      DAT_18010fd08 = DAT_18010fd08 * 2;
      DAT_18010fd10 = puVar3;
      puVar3[DAT_18010fd0c] = param_1;
    }
    else {
      puVar3[DAT_18010fd0c] = param_1;
    }
    DAT_18010fd0c = DAT_18010fd0c + 1;
    uVar1 = 1;
  }
  *(undefined1 *)((longlong)param_1 + 0x45) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x46) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4e) = 0;
  *(undefined8 *)((longlong)param_1 + 0x56) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5e) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = -(ulonglong)(param_1 != (undefined8 *)0x0) & (ulonglong)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x16) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *param_1 = &PTR_FUN_180102440;
  param_1[0x11] = &PTR_LAB_1800fb8a0;
  param_1[0x14] = &PTR_LAB_180102390;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  if (*(char *)((longlong)param_1 + 0x45) != '\0') {
    uVar4 = (ulonglong)*(uint *)(param_1 + 0x15);
    if (*(uint *)(param_1 + 0x15) < 3) {
      param_1[uVar4 * 2 + 0x18] = 0;
      (param_1 + uVar4 * 2 + 0x18)[1] = 0x46000000000000c0;
      uVar2 = *(int *)(param_1 + 0x15) + 1;
      uVar4 = (ulonglong)uVar2;
      *(uint *)(param_1 + 0x15) = uVar2;
      if (uVar2 < 3) {
        param_1[uVar4 * 2 + 0x18] = 0x426d64d481bdcbca;
        (param_1 + uVar4 * 2 + 0x18)[1] = 0x5c27f44701ad8dae;
        uVar4 = (ulonglong)(*(int *)(param_1 + 0x15) + 1U);
        *(uint *)(param_1 + 0x15) = *(int *)(param_1 + 0x15) + 1U;
      }
    }
    if ((param_3 != '\0') && ((uint)uVar4 < 3)) {
      param_1[uVar4 * 2 + 0x18] = 0x400c69fc02177241;
      (param_1 + uVar4 * 2 + 0x18)[1] = 0x1d86f64da493f18f;
      *(int *)(param_1 + 0x15) = *(int *)(param_1 + 0x15) + 1;
    }
    *(char *)((longlong)param_1 + 0x67) = param_3;
  }
  return param_1;
}

