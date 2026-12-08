/*
 * FUN_1800257b8 at 1800257b8
 * undefined FUN_1800257b8(void)
 * Address ranges: 1800257b8-180025853
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_1800257b8(longlong param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  puVar2 = (undefined8 *)FUN_180103390(0x38);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 600);
    uVar4 = *(undefined8 *)(param_1 + 0x250);
    puVar2[3] = 0;
    puVar2[4] = 0;
    *(undefined4 *)(puVar2 + 5) = param_2;
    *(undefined4 *)((longlong)puVar2 + 0x2c) = 0;
    *(undefined4 *)(puVar2 + 6) = param_3;
    *(undefined4 *)(puVar2 + 2) = uVar1;
    *puVar2 = &PTR_FUN_180233ea0;
    puVar2[1] = uVar4;
    *(undefined1 *)((longlong)puVar2 + 0x34) = param_4;
    uVar3 = FUN_1800303a8();
    if ((uVar3 & 1) == 0) {
      FUN_180030370(puVar2);
      FUN_1801033d0(puVar2,0x38);
      puVar2 = (undefined8 *)0x0;
    }
  }
  return puVar2;
}

