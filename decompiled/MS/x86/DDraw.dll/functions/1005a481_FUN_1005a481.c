/*
 * FUN_1005a481 at 1005a481
 * undefined __thiscall FUN_1005a481(void * this, int param_1, int param_2, undefined4 param_3, uint param_4, uint param_5)
 * Address ranges: 1005a481-1005a53e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1005a481(void *this,int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5)

{
  void *this_00;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  this_00 = (void *)((int)this + 0x3c);
  puVar2 = (uint *)FUN_1005ab92(this_00,&param_4);
  if (puVar2 != (uint *)0x0) {
    uVar1 = *(uint *)((int)this + 0x28);
    uVar4 = param_1 + -1 + uVar1 & -uVar1;
    FUN_1005ae7d(puVar2[4],puVar2[5],(param_2 - param_4) / uVar1,
                 ((param_2 - param_4) + uVar4) / uVar1);
    puVar2[8] = puVar2[8] - uVar4 / *(uint *)((int)this + 0x28);
    *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) - uVar4;
    if ((puVar2[8] == 0) &&
       (((puVar2[3] != 0 || (*(uint *)((int)this + 0x2c) < puVar2[2])) &&
        (*(int *)((int)this + 0x30) == 0)))) {
      FUN_1005a402(this,puVar2);
      uVar4 = param_5;
      uVar1 = param_4;
      uVar3 = FUN_10056b2c(this_00,param_4,param_5);
      if (uVar3 != *(uint *)((int)this + 0x44)) {
        if ((*(uint *)(uVar3 * 0x38 + *(int *)((int)this + 0x40)) == uVar1) &&
           (*(uint *)(uVar3 * 0x38 + 4 + *(int *)((int)this + 0x40)) == uVar4)) {
          FUN_10056a10(this_00,uVar3);
        }
      }
    }
  }
  return;
}

