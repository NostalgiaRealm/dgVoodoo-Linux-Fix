/*
 * FUN_10005218 at 10005218
 * uint __thiscall FUN_10005218(void * this, byte * param_1, undefined4 param_2)
 * Address ranges: 10005218-100052cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10005218(void *this,byte *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_10050472(param_1,&DAT_10051220,0x10);
  if (iVar1 == 0) {
    param_1 = param_2;
    uVar2 = FUN_100056be((void *)((int)this + 0x18),&param_1);
  }
  else {
    iVar1 = FUN_10050472(param_1,&DAT_10051230,0x10);
    if (iVar1 == 0) {
      param_1 = param_2;
      uVar2 = FUN_100056be((void *)((int)this + 0x24),&param_1);
    }
    else {
      iVar1 = FUN_10050472(param_1,&DAT_10051240,0x10);
      if (iVar1 == 0) {
        param_1 = param_2;
        uVar2 = FUN_100056be((void *)((int)this + 0x30),&param_1);
      }
      else {
        uVar2 = FUN_10050472(param_1,&DAT_10051250,0x10);
        if (uVar2 == 0) {
          param_1 = param_2;
          uVar2 = FUN_100056be((void *)((int)this + 0x3c),&param_1);
        }
        else {
          uVar2 = uVar2 & 0xffffff00;
        }
      }
    }
  }
  return uVar2;
}

