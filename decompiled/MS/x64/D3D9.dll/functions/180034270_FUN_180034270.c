/*
 * FUN_180034270 at 180034270
 * undefined8 * __fastcall FUN_180034270(longlong param_1, int param_2)
 * Address ranges: 180034270-1800342ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180034270(longlong param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)FUN_1800fc3ac(0x28);
  if (puVar4 != (undefined8 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 600);
    uVar2 = *(undefined8 *)(param_1 + 0x250);
    *puVar4 = &PTR_FUN_180102c18;
    puVar4[1] = uVar2;
    *(undefined4 *)(puVar4 + 2) = uVar1;
    uVar3 = FUN_18003d0d8((longlong)puVar4,param_2);
    if ((char)uVar3 != '\0') {
      return puVar4;
    }
    FUN_18003d088(puVar4);
    FUN_1800fc3d0(puVar4);
  }
  return (undefined8 *)0x0;
}

