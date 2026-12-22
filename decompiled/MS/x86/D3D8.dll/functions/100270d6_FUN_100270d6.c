/*
 * FUN_100270d6 at 100270d6
 * undefined4 * __thiscall FUN_100270d6(void * this, undefined4 param_1, undefined4 param_2, undefined1 param_3)
 * Address ranges: 100270d6-10027149
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_100270d6(void *this,undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined4 *)FUN_100ae355(0x24);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)((int)this + 0x14c);
    puVar2[1] = *(undefined4 *)((int)this + 0x148);
    puVar2[5] = param_1;
    puVar2[7] = param_2;
    puVar2[2] = uVar1;
    *puVar2 = &PTR_FUN_100b3454;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[6] = 0;
    *(undefined1 *)(puVar2 + 8) = param_3;
    uVar3 = FUN_1002d307((int)puVar2);
    if ((char)uVar3 == '\0') {
      FUN_1002d249(puVar2);
      FUN_100ae36c(puVar2);
      puVar2 = (undefined4 *)0x0;
    }
  }
  return puVar2;
}

