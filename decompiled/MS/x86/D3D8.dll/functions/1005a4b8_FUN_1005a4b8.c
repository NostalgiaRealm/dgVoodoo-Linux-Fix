/*
 * FUN_1005a4b8 at 1005a4b8
 * undefined __thiscall FUN_1005a4b8(void * this, int * param_1, uint param_2)
 * Address ranges: 1005a4b8-1005a67f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005a4b8(void *this,int *param_1,uint param_2)

{
  uint uVar1;
  
  FUN_1005a147(param_2);
  FUN_10056ef1(this,param_1,param_2);
  FUN_10056950(this,param_2,param_1,0x36,1,0xf,*(uint *)(param_2 + 0x14c));
  FUN_100578db(this,param_1,param_2);
  uVar1 = *(uint *)(*(int *)(param_2 + 0x19c) + 0x44);
  if ((((uVar1 >> 0x1a & 1) == 0) || ((uVar1 & 0x3000000) == 0)) || ((uVar1 >> 0x1b & 1) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_100a0839(param_2 + 0x18,1,'\x01');
  }
  FUN_10057a2c(this,param_1,param_2,uVar1);
  FUN_10057d77(this,param_1,param_2,uVar1);
  FUN_100569f1(param_2,2);
  FUN_100581ab(this,param_1,param_2);
  if (*(char *)(param_2 + 0x1ad) == '\0') {
    if ((*(byte *)(param_2 + 0x198) & 1) == 0) {
      FUN_10056950(this,param_2,param_1,0x36,2,0xf,*(uint *)(param_2 + 0xac));
    }
    else {
      uVar1 = FUN_1005a3c8(this,param_1,param_2);
      FUN_10056950(this,param_2,param_1,0x36,2,0xf,uVar1);
    }
    if ((*(byte *)(param_2 + 0x198) & 2) == 0) {
      FUN_10056950(this,param_2,param_1,0x36,3,(*(char *)(param_2 + 0x1ac) != '\0') * '\b' + 7,
                   *(uint *)(param_2 + 0xac));
    }
    else {
      uVar1 = FUN_1005a3f6(this,param_1,param_2);
      FUN_10056950(this,param_2,param_1,0x36,3,7,uVar1);
    }
    FUN_1005a458(this,param_2);
    FUN_1005a488(this,param_2);
  }
  FUN_10058b9e(this,param_1,param_2);
  FUN_100569f1(param_2,1);
  if (*(char *)(param_2 + 0x1ad) != '\0') {
    FUN_10058fc0(this,param_1,param_2);
    FUN_1005a458(this,param_2);
    FUN_1005a488(this,param_2);
    FUN_100569f1(param_2,4);
  }
  return;
}

