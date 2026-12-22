/*
 * FUN_100705cd at 100705cd
 * undefined __thiscall FUN_100705cd(void * this, int * param_1, uint param_2)
 * Address ranges: 100705cd-10070794
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100705cd(void *this,int *param_1,uint param_2)

{
  uint uVar1;
  
  FUN_10070253(param_2);
  FUN_1006ce72(this,param_1,param_2);
  FUN_1006c8d4(this,param_2,param_1,0x36,1,0xf,*(uint *)(param_2 + 0x14c));
  FUN_1006d8f3(this,param_1,param_2);
  uVar1 = *(uint *)(*(int *)(param_2 + 0x1a0) + 0x44);
  if ((((uVar1 >> 0x1a & 1) == 0) || ((uVar1 & 0x3000000) == 0)) || ((uVar1 >> 0x1b & 1) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_100c3a43(param_2 + 0x18,1,'\x01');
  }
  FUN_1006da44(this,param_1,param_2,uVar1);
  FUN_1006dd9e(this,param_1,param_2,uVar1);
  FUN_1006c96a(param_2,2);
  FUN_1006e1d2(this,param_1,param_2);
  if (*(char *)(param_2 + 0x1b1) == '\0') {
    if ((*(byte *)(param_2 + 0x19c) & 1) == 0) {
      FUN_1006c8d4(this,param_2,param_1,0x36,2,0xf,*(uint *)(param_2 + 0xac));
    }
    else {
      uVar1 = FUN_100704dd(this,param_1,param_2);
      FUN_1006c8d4(this,param_2,param_1,0x36,2,0xf,uVar1);
    }
    if ((*(byte *)(param_2 + 0x19c) & 2) == 0) {
      FUN_1006c8d4(this,param_2,param_1,0x36,3,(*(char *)(param_2 + 0x1b0) != '\0') * '\b' + 7,
                   *(uint *)(param_2 + 0xac));
    }
    else {
      uVar1 = FUN_1007050b(this,param_1,param_2);
      FUN_1006c8d4(this,param_2,param_1,0x36,3,7,uVar1);
    }
    FUN_1007056d(this,param_2);
    FUN_1007059d(this,param_2);
  }
  FUN_1006ec90(this,param_1,param_2);
  FUN_1006c96a(param_2,1);
  if (*(char *)(param_2 + 0x1b1) != '\0') {
    FUN_1006f0db(this,param_1,param_2);
    FUN_1007056d(this,param_2);
    FUN_1007059d(this,param_2);
    FUN_1006c96a(param_2,4);
  }
  return;
}

