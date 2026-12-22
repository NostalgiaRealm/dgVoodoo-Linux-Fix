/*
 * FUN_100bbbcb at 100bbbcb
 * undefined __thiscall FUN_100bbbcb(void * this, uint param_1, undefined4 param_2, uint param_3, int * param_4)
 * Address ranges: 100bbbcb-100bbd4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100bbbcb(void *this,uint param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if (*(int *)((int)this + 0x8e0) != 0) {
    piVar1 = (int *)((int)this + 0x8f4);
    *(undefined4 *)((int)this + 0x8f8) = 0;
    uVar4 = FUN_100c201c(*(void **)((int)this + 0x8e4),param_1,piVar1,param_3,
                         *(int *)((int)this + 0x8e0),(int)this,*(int *)((int)this + 0x938),
                         *(int *)((int)this + 0x93c),param_4,piVar1);
    if (*(int *)(*(int *)((int)this + 0x8e0) + 0x20) != 3) {
      bVar3 = FUN_100c1bcd(uVar4,param_3,0);
      uVar6 = 0;
      if (bVar3) {
        if (*(int *)((int)this + 0x8f8) != 0) {
          do {
            uVar2 = *(uint *)(uVar6 * 0xc + *piVar1);
            bVar3 = FUN_100c1bcd(uVar2,uVar4,0);
            if (bVar3) {
              FUN_100bb399(this,param_1,
                           *(undefined4 *)(uVar6 * 0xc + 8 + *(int *)((int)this + 0x8f4)),uVar2,
                           uVar4);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(uint *)((int)this + 0x8f8));
        }
        FUN_100bb399(this,param_1,0xffffffff,uVar4,param_3);
        for (uVar4 = 0; uVar4 < *(uint *)((int)this + 0x8f8); uVar4 = uVar4 + 1) {
          uVar6 = *(uint *)(uVar4 * 0xc + 4 + *piVar1);
          bVar3 = FUN_100c1bcd(param_3,uVar6,0);
          if (bVar3) {
            FUN_100bb399(this,param_1,*(undefined4 *)(uVar4 * 0xc + 8 + *(int *)((int)this + 0x8f4))
                         ,param_3,uVar6);
          }
        }
      }
      else if (*(int *)((int)this + 0x8f8) != 0) {
        iVar5 = 0;
        do {
          uVar4 = *(uint *)(iVar5 + 4 + *piVar1);
          uVar2 = *(uint *)(iVar5 + *piVar1);
          bVar3 = FUN_100c1bcd(uVar2,uVar4,0);
          if (bVar3) {
            FUN_100bb399(this,param_1,*(undefined4 *)(iVar5 + 8 + *(int *)((int)this + 0x8f4)),uVar2
                         ,uVar4);
          }
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + 0xc;
        } while (uVar6 < *(uint *)((int)this + 0x8f8));
      }
    }
  }
  return;
}

