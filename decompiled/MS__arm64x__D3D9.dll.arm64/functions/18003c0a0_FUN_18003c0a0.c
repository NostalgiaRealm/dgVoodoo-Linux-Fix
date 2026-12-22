/*
 * FUN_18003c0a0 at 18003c0a0
 * undefined FUN_18003c0a0(void)
 * Address ranges: 18003c0a0-18003c167
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003c0a0(longlong param_1,ulonglong param_2,byte param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong *puVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 local_10;
  undefined1 auStack_f [7];
  ulonglong local_8;
  
  uVar2 = *(uint *)(param_1 + 0xfa10);
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar6 = uVar2;
    do {
      uVar7 = uVar6 + uVar4 >> 1;
      uVar8 = *(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar7 * 0x18);
      uVar3 = uVar7;
      if (uVar8 <= param_2) {
        if (param_2 <= uVar8) break;
        uVar4 = uVar7 + 1;
        uVar7 = uVar4;
        uVar3 = uVar6;
      }
      uVar6 = uVar3;
    } while (uVar6 != uVar4);
    if (((uVar7 != uVar2) &&
        (puVar5 = (ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar7 * 0x18),
        *puVar5 == param_2)) && (puVar1 = puVar5 + 2, puVar1 != (ulonglong *)0x0)) {
      *(char *)puVar1 = (char)*puVar1 + '\x01';
      *(undefined1 *)((longlong)puVar5 + 0x17) = 1;
      return;
    }
  }
  _local_10 = CONCAT71((uint7)param_3 << 0x28,1);
  _local_10 = CONCAT17(1,_local_10);
  local_8 = param_2;
  FUN_1800452b0(param_1 + 64000,&local_8,&local_10);
  return;
}

