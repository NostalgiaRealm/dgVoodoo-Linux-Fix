/*
 * FUN_1002f671 at 1002f671
 * undefined4 * __thiscall FUN_1002f671(void * this, int param_1, int param_2, undefined4 * param_3)
 * Address ranges: 1002f671-1002f707
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002f671(void *this,int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)FUN_100ae355(0x44);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)((int)this + 200);
    this_00 = puVar2 + 1;
    uVar1 = *(undefined4 *)((int)this + 0xc4);
    *puVar2 = &PTR_FUN_100b346c;
    FUN_1002f767(this_00,this,uVar1,uVar3,param_1,param_2,1);
    *puVar2 = &PTR_FUN_100b3844;
    *this_00 = &PTR_FUN_100b36d0;
    puVar2[0xf] = 0;
    *(undefined1 *)(puVar2 + 0x10) = param_3._0_1_;
    uVar3 = FUN_1002fcd1((int)this_00);
    if ((char)uVar3 != '\0') {
      if (param_2 != 1) {
        return puVar2;
      }
      param_3 = this_00;
      FUN_100037f1((void *)((int)this + 0xe0),&param_3);
      return puVar2;
    }
    FUN_100401c9(puVar2);
    FUN_100ae36c(puVar2);
  }
  return (undefined4 *)0x0;
}

