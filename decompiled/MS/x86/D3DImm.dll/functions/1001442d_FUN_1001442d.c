/*
 * FUN_1001442d at 1001442d
 * undefined4 * __thiscall FUN_1001442d(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 1001442d-10014499
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1001442d(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined4 *)FUN_1005cb85(0x1c);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)((int)this + 0x134);
    puVar2[1] = *(undefined4 *)((int)this + 0x130);
    puVar2[4] = uVar1;
    puVar2[5] = param_1;
    *puVar2 = &PTR_FUN_1005f9b8;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[6] = param_2;
    uVar3 = FUN_10019672((int)puVar2);
    if ((char)uVar3 != '\0') {
      return puVar2;
    }
    FUN_1001965c(puVar2);
    FUN_1005cb9c(puVar2);
  }
  return (undefined4 *)0x0;
}

