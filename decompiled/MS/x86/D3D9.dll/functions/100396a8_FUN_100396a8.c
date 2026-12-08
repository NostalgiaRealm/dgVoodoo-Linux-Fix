/*
 * FUN_100396a8 at 100396a8
 * undefined4 * __thiscall FUN_100396a8(void * this, undefined4 param_1, int param_2, undefined4 * param_3)
 * Address ranges: 100396a8-10039747
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100396a8(void *this,undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar2 = (undefined4 *)FUN_100d0185(0x44);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)((int)this + 200);
    uVar1 = *(undefined4 *)((int)this + 0xc4);
    *puVar2 = &PTR_FUN_100d64f8;
    FUN_10039847(puVar2 + 1,this,uVar1,uVar3,param_1,param_2,1);
    puVar4 = puVar2 + 1;
    *puVar2 = &PTR_FUN_100d6988;
    puVar2[1] = &PTR_FUN_100d67ec;
    puVar2[0xf] = 0;
    *(undefined1 *)(puVar2 + 0x10) = param_3._0_1_;
    uVar3 = FUN_10039d79((int)puVar4);
    if ((char)uVar3 != '\0') {
      if (param_2 != 1) {
        return puVar2;
      }
      if (puVar2 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      param_3 = puVar4;
      FUN_10003e83((void *)((int)this + 0xe0),&param_3);
      return puVar2;
    }
    FUN_1004c0f0(puVar2);
    FUN_100d019c(puVar2);
  }
  return (undefined4 *)0x0;
}

