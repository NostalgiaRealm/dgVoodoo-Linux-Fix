/*
 * FUN_1002eb88 at 1002eb88
 * undefined4 * __thiscall FUN_1002eb88(void * this, undefined4 param_1, undefined4 param_2, undefined1 param_3)
 * Address ranges: 1002eb88-1002ebfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_1002eb88(void *this,undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined4 *)FUN_100d0a95(0x24);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)((int)this + 0x14c);
    puVar2[1] = *(undefined4 *)((int)this + 0x148);
    puVar2[5] = param_1;
    puVar2[7] = param_2;
    puVar2[2] = uVar1;
    *puVar2 = &PTR_FUN_100d6960;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[6] = 0;
    *(undefined1 *)(puVar2 + 8) = param_3;
    uVar3 = FUN_10036635((int)puVar2);
    if ((char)uVar3 == '\0') {
      FUN_10036577(puVar2);
      FUN_100d0aac(puVar2);
      puVar2 = (undefined4 *)0x0;
    }
  }
  return puVar2;
}

