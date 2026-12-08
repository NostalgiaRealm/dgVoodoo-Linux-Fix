/*
 * FUN_1003be1c at 1003be1c
 * undefined __thiscall FUN_1003be1c(void * this, int * param_1, uint param_2, char param_3)
 * Address ranges: 1003be1c-1003c022
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003be1c(void *this,int *param_1,uint param_2,char param_3)

{
  uint uVar1;
  
  FUN_1003ba8d(param_2,param_3);
  FUN_1003852d(this,param_1,param_2);
  FUN_100381e6(this,param_2,param_1,0x36,1,0xf,*(uint *)(param_2 + 0x130));
  FUN_10038d1e(this,param_1,param_2);
  uVar1 = *(uint *)(*(int *)(param_2 + 0x180) + 0x44);
  if ((((uVar1 >> 0x1a & 1) == 0) || ((uVar1 & 0x3000000) == 0)) || ((uVar1 >> 0x1b & 1) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_10057015(param_2 + 0x10,1,'\x01');
  }
  FUN_10038e6f(this,param_1,param_2,uVar1);
  FUN_10039384(this,param_1,param_2,uVar1);
  FUN_10038287(param_2,2);
  if (*(byte *)(param_2 + 399) != 0xf) {
    FUN_100381e6(this,param_2,param_1,0x36,4,*(byte *)(param_2 + 399) ^ 0xf,
                 *(uint *)(param_2 + 0xa4));
  }
  if (*(char *)(param_2 + 0x191) == '\0') {
    if ((*(byte *)(param_2 + 0x17c) & 1) == 0) {
      FUN_100381e6(this,param_2,param_1,0x36,2,0xf,*(uint *)(param_2 + 0xa4));
    }
    else {
      uVar1 = FUN_1003bd2c(this,param_1,param_2);
      FUN_100381e6(this,param_2,param_1,0x36,2,0xf,uVar1);
    }
    if ((*(byte *)(param_2 + 0x17c) & 2) == 0) {
      FUN_100381e6(this,param_2,param_1,0x36,3,(*(char *)(param_2 + 400) != '\0') * '\b' + 7,
                   *(uint *)(param_2 + 0xa4));
    }
    else {
      uVar1 = FUN_1003bd5a(this,param_1,param_2);
      FUN_100381e6(this,param_2,param_1,0x36,3,7,uVar1);
    }
    FUN_1003bdbc(this,param_2);
    FUN_1003bdec(this,param_2);
  }
  FUN_1003a106(this,param_1,param_2);
  FUN_10038287(param_2,1);
  if (*(char *)(param_2 + 0x191) != '\0') {
    FUN_1003a520(this,param_1,param_2,param_3);
    FUN_1003bdbc(this,param_2);
    FUN_1003bdec(this,param_2);
    FUN_10038287(param_2,4);
  }
  return;
}

