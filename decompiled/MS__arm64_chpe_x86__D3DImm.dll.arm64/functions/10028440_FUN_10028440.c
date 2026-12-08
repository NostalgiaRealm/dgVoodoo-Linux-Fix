/*
 * FUN_10028440 at 10028440
 * undefined FUN_10028440(void)
 * Address ranges: 10028440-10028597
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10028440(undefined4 *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_1009c7a8;
  FUN_1001eba0(param_1);
  FUN_10081e40(param_1[0x7b0]);
  *(undefined8 *)(param_1 + 0x7b0) = 0;
  *(undefined8 *)(param_1 + 0x7b2) = 0;
  FUN_10081e40(param_1[0x778]);
  puVar1 = param_1 + 0x776;
  if (*puVar1 != 0) {
    uVar3 = 0;
    if (*puVar1 == 0) {
      puVar2 = (undefined4 *)&DAT_00000004;
      goto LAB_100284d8;
    }
    do {
      puVar2 = (undefined4 *)(param_1[0x775] + uVar3 * 0x10 + 0xc);
LAB_100284d8:
      FUN_10081dd0(*puVar2,0xb0);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *puVar1);
  }
  FUN_10081e40(param_1[0x774]);
  *(undefined8 *)(param_1 + 0x774) = 0;
  param_1[0x777] = 0;
  *puVar1 = 0;
  FUN_100319e0(param_1 + 0x76d);
  FUN_10081e40(param_1[0x770]);
  *(undefined8 *)(param_1 + 0x770) = 0;
  *(undefined8 *)(param_1 + 0x772) = 0;
  FUN_10081e40(param_1[0x769]);
  FUN_10031548(param_1 + 0x762);
  FUN_10081e40(param_1[0x765]);
  *(undefined8 *)(param_1 + 0x765) = 0;
  *(undefined8 *)(param_1 + 0x767) = 0;
  *param_1 = &PTR_FUN_1009c6b0;
  FUN_10081e50(param_1[-1]);
  return;
}

