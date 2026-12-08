/*
 * FUN_1006ff02 at 1006ff02
 * undefined __thiscall FUN_1006ff02(void * this, int * param_1, uint param_2)
 * Address ranges: 1006ff02-100700c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1006ff02(void *this,int *param_1,uint param_2)

{
  uint uVar1;
  
  FUN_1006fb8a(param_2);
  FUN_1006c7d6(this,param_1,param_2);
  FUN_1006c235(this,param_2,param_1,0x36,1,0xf,*(uint *)(param_2 + 0x14c));
  FUN_1006d228(this,param_1,param_2);
  uVar1 = *(uint *)(*(int *)(param_2 + 0x1a0) + 0x44);
  if ((((uVar1 >> 0x1a & 1) == 0) || ((uVar1 & 0x3000000) == 0)) || ((uVar1 >> 0x1b & 1) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_100c3164(param_2 + 0x18,1,'\x01');
  }
  FUN_1006d379(this,param_1,param_2,uVar1);
  FUN_1006d6c4(this,param_1,param_2,uVar1);
  FUN_1006c2d6(param_2,2);
  FUN_1006daf8(this,param_1,param_2);
  if (*(char *)(param_2 + 0x1b1) == '\0') {
    if ((*(byte *)(param_2 + 0x19c) & 1) == 0) {
      FUN_1006c235(this,param_2,param_1,0x36,2,0xf,*(uint *)(param_2 + 0xac));
    }
    else {
      uVar1 = FUN_1006fe12(this,param_1,param_2);
      FUN_1006c235(this,param_2,param_1,0x36,2,0xf,uVar1);
    }
    if ((*(byte *)(param_2 + 0x19c) & 2) == 0) {
      FUN_1006c235(this,param_2,param_1,0x36,3,(*(char *)(param_2 + 0x1b0) != '\0') * '\b' + 7,
                   *(uint *)(param_2 + 0xac));
    }
    else {
      uVar1 = FUN_1006fe40(this,param_1,param_2);
      FUN_1006c235(this,param_2,param_1,0x36,3,7,uVar1);
    }
    FUN_1006fea2(this,param_2);
    FUN_1006fed2(this,param_2);
  }
  FUN_1006e5b8(this,param_1,param_2);
  FUN_1006c2d6(param_2,1);
  if (*(char *)(param_2 + 0x1b1) != '\0') {
    FUN_1006ea03(this,param_1,param_2);
    FUN_1006fea2(this,param_2);
    FUN_1006fed2(this,param_2);
    FUN_1006c2d6(param_2,4);
  }
  return;
}

