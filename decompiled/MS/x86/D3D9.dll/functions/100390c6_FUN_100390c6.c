/*
 * FUN_100390c6 at 100390c6
 * undefined4 * __thiscall FUN_100390c6(void * this, int param_1, int param_2, undefined4 * param_3)
 * Address ranges: 100390c6-1003915c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100390c6(void *this,int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)FUN_100d0a95(0x44);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)((int)this + 200);
    this_00 = puVar2 + 1;
    uVar1 = *(undefined4 *)((int)this + 0xc4);
    *puVar2 = &PTR_FUN_100d6978;
    FUN_1003925c(this_00,this,uVar1,uVar3,param_1,param_2,1);
    *puVar2 = &PTR_FUN_100d6e08;
    *this_00 = &PTR_FUN_100d6c6c;
    puVar2[0xf] = 0;
    *(undefined1 *)(puVar2 + 0x10) = param_3._0_1_;
    uVar3 = FUN_100397c6((int)this_00);
    if ((char)uVar3 != '\0') {
      if (param_2 != 1) {
        return puVar2;
      }
      param_3 = this_00;
      FUN_10003e3f((void *)((int)this + 0xe0),&param_3);
      return puVar2;
    }
    FUN_1004c7b0(puVar2);
    FUN_100d0aac(puVar2);
  }
  return (undefined4 *)0x0;
}

