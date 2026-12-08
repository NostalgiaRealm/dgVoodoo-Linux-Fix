/*
 * FUN_180011c44 at 180011c44
 * undefined __fastcall FUN_180011c44(longlong param_1)
 * Address ranges: 180011c44-180011ce0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180011c44(longlong param_1)

{
  undefined1 uVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar2 = FUN_1800148a4(*(longlong **)(param_1 + 0x3300),*(int *)(param_1 + 0x29fc));
  if (uVar2 != 0xffffffff) {
    lVar3 = (**(code **)(**(longlong **)(param_1 + 0x3300) + 0x58))
                      (*(longlong **)(param_1 + 0x3300),uVar2);
    if ((*(int *)(lVar3 + 0x28) == *(int *)(lVar3 + 0x20)) &&
       (*(int *)(lVar3 + 0x2c) == *(int *)(lVar3 + 0x24))) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
    *(undefined1 *)(param_1 + 0x2c82) = uVar1;
    *(float *)(param_1 + 0x2c70) = (float)*(uint *)(lVar3 + 0x28) / (float)*(uint *)(lVar3 + 0x20);
    *(float *)(param_1 + 0x2c74) = (float)*(uint *)(lVar3 + 0x2c) / (float)*(uint *)(lVar3 + 0x24);
  }
  return;
}

