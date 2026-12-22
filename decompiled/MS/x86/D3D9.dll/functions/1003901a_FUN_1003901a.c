/*
 * FUN_1003901a at 1003901a
 * undefined4 * __thiscall FUN_1003901a(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1003901a-100390a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003901a(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)FUN_100d0a95(0x3c);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)((int)this + 200);
    this_00 = puVar2 + 1;
    uVar1 = *(undefined4 *)((int)this + 0xc4);
    *puVar2 = &PTR_FUN_100d6978;
    FUN_1003925c(this_00,this,uVar1,uVar3,param_1,(int)param_2,0);
    *puVar2 = &PTR_FUN_100d6e34;
    *this_00 = &PTR_FUN_100d6c6c;
    uVar3 = FUN_100397c6((int)this_00);
    if ((char)uVar3 != '\0') {
      if (param_2 != (undefined4 *)0x1) {
        return puVar2;
      }
      param_2 = this_00;
      FUN_10003e3f((void *)((int)this + 0xd4),&param_2);
      return puVar2;
    }
    FUN_1004cb0e(puVar2);
    FUN_100d0aac(puVar2);
  }
  return (undefined4 *)0x0;
}

