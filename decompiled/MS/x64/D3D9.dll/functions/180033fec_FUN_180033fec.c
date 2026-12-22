/*
 * FUN_180033fec at 180033fec
 * undefined8 * __fastcall FUN_180033fec(longlong param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4)
 * Address ranges: 180033fec-180034087
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_180033fec(longlong param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)FUN_1800f9ccc(0x38);
  if (puVar4 != (undefined8 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 600);
    uVar2 = *(undefined8 *)(param_1 + 0x250);
    *puVar4 = &PTR_FUN_1800fffd8;
    puVar4[1] = uVar2;
    *(undefined4 *)(puVar4 + 2) = uVar1;
    puVar4[3] = 0;
    puVar4[4] = 0;
    *(undefined4 *)(puVar4 + 5) = param_2;
    *(undefined4 *)((longlong)puVar4 + 0x2c) = 0;
    *(undefined4 *)(puVar4 + 6) = param_3;
    *(undefined1 *)((longlong)puVar4 + 0x34) = param_4;
    uVar3 = FUN_18003c904((longlong)puVar4);
    if ((char)uVar3 != '\0') {
      return puVar4;
    }
    FUN_18003c814(puVar4);
    FUN_1800f9cf0(puVar4);
  }
  return (undefined8 *)0x0;
}

