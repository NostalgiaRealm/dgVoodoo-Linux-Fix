/*
 * FUN_1800b2004 at 1800b2004
 * undefined8 __fastcall FUN_1800b2004(longlong param_1, int param_2)
 * Address ranges: 1800b2004-1800b20fd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800b2004(longlong param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  bool bVar4;
  undefined8 uStack_50;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_18;
  
  if (*(char *)(param_1 + -0x5b27) != '\0') {
    return 0x8876086c;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar3 = 0;
  if (*(uint *)(param_1 + -0x5980) != 0) {
    bVar4 = false;
    do {
      if (bVar4) goto LAB_1800b20c6;
      lVar1 = *(longlong *)(*(longlong *)(param_1 + -0x5988) + uVar3 * 8);
      uStack_50 = *(undefined8 *)(lVar1 + 0xc0);
      local_38 = *(undefined8 *)(lVar1 + 0xd8);
      uStack_30 = *(undefined8 *)(lVar1 + 0xe0);
      local_18 = *(undefined8 *)(lVar1 + 0xf8);
      bVar4 = (char)((ulonglong)local_18 >> 8) == '\0';
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_1 + -0x5980));
    uStack_50._4_4_ = (int)((ulonglong)uStack_50 >> 0x20);
    if (bVar4) goto LAB_1800b20c6;
  }
  lVar1 = **(longlong **)(param_1 + -0x5a08);
  uStack_50._4_4_ = (int)((ulonglong)*(undefined8 *)(lVar1 + 0xc0) >> 0x20);
  uStack_30 = *(undefined8 *)(lVar1 + 0xe0);
  local_38._0_4_ = (int)*(undefined8 *)(lVar1 + 0xd8);
  local_18 = *(undefined8 *)(lVar1 + 0xf8);
  if (*(char *)(lVar1 + 0xf9) != '\0') {
    return 0;
  }
LAB_1800b20c6:
  if (2 < (int)local_38 - 0x16U) {
    return 0x8876086c;
  }
  if ((int)uStack_30 != 0) {
    if ((int)uStack_30 != 1) {
      return 0x8876086c;
    }
    if (uStack_30._4_4_ != 0) {
      return 0x8876086c;
    }
  }
  if ((char)local_18 == '\0') {
    return 0x8876086c;
  }
  if (uStack_50._4_4_ == 1) {
    return 0;
  }
  return 0x8876086c;
}

