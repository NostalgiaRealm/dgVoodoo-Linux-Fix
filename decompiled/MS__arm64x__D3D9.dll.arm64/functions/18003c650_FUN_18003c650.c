/*
 * FUN_18003c650 at 18003c650
 * undefined FUN_18003c650(void)
 * Address ranges: 18003c650-18003c72f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003c650(longlong param_1,ulonglong param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong *puVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  int6 local_10;
  undefined2 uStack_a;
  ulonglong local_8;
  
  uVar1 = *(uint *)(param_1 + 0xfa10);
  uVar3 = 0;
  if (uVar1 != 0) {
    uVar5 = uVar1;
    do {
      uVar7 = uVar5 + uVar3 >> 1;
      uVar8 = *(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar7 * 0x18);
      uVar2 = uVar7;
      if (uVar8 <= param_2) {
        if (param_2 <= uVar8) break;
        uVar3 = uVar7 + 1;
        uVar7 = uVar3;
        uVar2 = uVar5;
      }
      uVar5 = uVar2;
    } while (uVar5 != uVar3);
    if (((uVar7 != uVar1) &&
        (puVar4 = (ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar7 * 0x18),
        *puVar4 == param_2)) && (puVar4 != (ulonglong *)0xfffffffffffffff0)) {
      lVar6 = 0;
      if ((*(char *)((longlong)puVar4 + 0x12) == '\0') ||
         (lVar6 = 1, *(char *)((longlong)puVar4 + 0x13) == '\0')) {
        *(char *)((longlong)puVar4 + lVar6 + 0x12) = param_3 + '\x01';
      }
      *(undefined1 *)((longlong)puVar4 + 0x17) = 1;
      return;
    }
  }
  _local_10 = CONCAT26(0x101,(uint6)(byte)(param_3 + 1) << 0x10);
  local_8 = param_2;
  FUN_1800452b0(param_1 + 64000,&local_8,&local_10);
  return;
}

