/*
 * FUN_18001f684 at 18001f684
 * undefined4 __fastcall FUN_18001f684(longlong param_1)
 * Address ranges: 18001f684-18001f72c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18001f684(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  lVar2 = *(longlong *)(param_1 + 8);
  lVar3 = *(longlong *)(lVar2 + 8);
  if (*(int *)(lVar3 + 0xeb) == 1) {
    iVar4 = *(int *)(lVar2 + 0x2c64);
  }
  else {
    if (*(int *)(lVar3 + 0xeb) != 2) {
      return 0;
    }
    iVar4 = *(int *)(lVar3 + 0xe7);
  }
  if (iVar4 == 1) {
    uVar1 = 2;
  }
  else {
    if (iVar4 != 2) {
      return 0;
    }
    uVar1 = 4;
  }
  uVar6 = *(uint *)(lVar3 + 0xef);
  if (*(uint *)(lVar3 + 0xef) == 0) {
    uVar6 = *(uint *)(lVar2 + 0xb0) / *(uint *)(lVar2 + 0xa8);
    uVar5 = *(uint *)(lVar2 + 0xb4) / *(uint *)(lVar2 + 0xac);
    uVar7 = 1;
    if (uVar6 != 0) {
      uVar7 = uVar6;
    }
    uVar6 = 1;
    if (uVar5 != 0) {
      uVar6 = uVar5;
    }
    if (uVar7 < uVar6) {
      uVar6 = uVar7;
    }
  }
  if (*(uint *)(lVar2 + 0x2ca0) != uVar6) {
    *(uint *)(lVar2 + 0x2ca0) = uVar6;
    *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x3170) = 1;
  }
  return uVar1;
}

