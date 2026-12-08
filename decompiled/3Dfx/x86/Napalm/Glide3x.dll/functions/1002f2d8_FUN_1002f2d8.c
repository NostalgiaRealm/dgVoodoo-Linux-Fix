/*
 * FUN_1002f2d8 at 1002f2d8
 * uint __thiscall FUN_1002f2d8(void * this, byte * param_1, undefined4 param_2)
 * Address ranges: 1002f2d8-1002f38f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1002f2d8(void *this,byte *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_100564a2(param_1,&DAT_10057220,0x10);
  if (iVar1 == 0) {
    param_1 = param_2;
    uVar2 = FUN_1002f77e((void *)((int)this + 0x18),&param_1);
  }
  else {
    iVar1 = FUN_100564a2(param_1,&DAT_10057230,0x10);
    if (iVar1 == 0) {
      param_1 = param_2;
      uVar2 = FUN_1002f77e((void *)((int)this + 0x24),&param_1);
    }
    else {
      iVar1 = FUN_100564a2(param_1,&DAT_10057240,0x10);
      if (iVar1 == 0) {
        param_1 = param_2;
        uVar2 = FUN_1002f77e((void *)((int)this + 0x30),&param_1);
      }
      else {
        uVar2 = FUN_100564a2(param_1,&DAT_10057250,0x10);
        if (uVar2 == 0) {
          param_1 = param_2;
          uVar2 = FUN_1002f77e((void *)((int)this + 0x3c),&param_1);
        }
        else {
          uVar2 = uVar2 & 0xffffff00;
        }
      }
    }
  }
  return uVar2;
}

