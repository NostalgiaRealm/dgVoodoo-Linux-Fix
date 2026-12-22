/*
 * FUN_10009240 at 10009240
 * undefined4 __thiscall FUN_10009240(void * this, undefined4 * param_1)
 * Address ranges: 10009240-100092a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10009240(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = param_1;
  iVar1 = **(int **)((int)this + 0xad0);
  if (param_1 == (undefined4 *)0x0) {
    uVar3 = 0x8876086c;
  }
  else {
    FUN_100038a1((void *)((int)&param_1 + 3),
                 (byte)(*(uint *)(*(int *)(iVar1 + 0x2c) + 0xb0c) >> 2) & 1);
    FUN_100031cd(*(void **)(*(int *)(iVar1 + 0x2c) + 0xacc),*(int *)(iVar1 + 0xa4),puVar2);
    FUN_100038ea((char *)((int)&param_1 + 3));
    *(undefined4 *)((int)this + 0xb1c) = puVar2[3];
    uVar3 = 0;
  }
  return uVar3;
}

