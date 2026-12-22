/*
 * FUN_1005b04e at 1005b04e
 * undefined __thiscall FUN_1005b04e(void * this, int * param_1, uint param_2)
 * Address ranges: 1005b04e-1005b215
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005b04e(void *this,int *param_1,uint param_2)

{
  uint uVar1;
  
  FUN_1005acdb(param_2);
  FUN_10057a4d(this,param_1,param_2);
  FUN_100574af(this,param_2,param_1,0x36,1,0xf,*(uint *)(param_2 + 0x14c));
  FUN_10058478(this,param_1,param_2);
  uVar1 = *(uint *)(*(int *)(param_2 + 0x19c) + 0x44);
  if ((((uVar1 >> 0x1a & 1) == 0) || ((uVar1 & 0x3000000) == 0)) || ((uVar1 >> 0x1b & 1) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_100a1397(param_2 + 0x18,1,'\x01');
  }
  FUN_100585c9(this,param_1,param_2,uVar1);
  FUN_10058923(this,param_1,param_2,uVar1);
  FUN_10057545(param_2,2);
  FUN_10058d57(this,param_1,param_2);
  if (*(char *)(param_2 + 0x1ad) == '\0') {
    if ((*(byte *)(param_2 + 0x198) & 1) == 0) {
      FUN_100574af(this,param_2,param_1,0x36,2,0xf,*(uint *)(param_2 + 0xac));
    }
    else {
      uVar1 = FUN_1005af5e(this,param_1,param_2);
      FUN_100574af(this,param_2,param_1,0x36,2,0xf,uVar1);
    }
    if ((*(byte *)(param_2 + 0x198) & 2) == 0) {
      FUN_100574af(this,param_2,param_1,0x36,3,(*(char *)(param_2 + 0x1ac) != '\0') * '\b' + 7,
                   *(uint *)(param_2 + 0xac));
    }
    else {
      uVar1 = FUN_1005af8c(this,param_1,param_2);
      FUN_100574af(this,param_2,param_1,0x36,3,7,uVar1);
    }
    FUN_1005afee(this,param_2);
    FUN_1005b01e(this,param_2);
  }
  FUN_10059741(this,param_1,param_2);
  FUN_10057545(param_2,1);
  if (*(char *)(param_2 + 0x1ad) != '\0') {
    FUN_10059b63(this,param_1,param_2);
    FUN_1005afee(this,param_2);
    FUN_1005b01e(this,param_2);
    FUN_10057545(param_2,4);
  }
  return;
}

