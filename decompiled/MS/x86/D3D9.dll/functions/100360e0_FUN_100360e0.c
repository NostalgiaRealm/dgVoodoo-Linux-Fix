/*
 * FUN_100360e0 at 100360e0
 * undefined __thiscall FUN_100360e0(void * this, uint param_1, int param_2, int * param_3, undefined4 param_4)
 * Address ranges: 100360e0-10036201
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100360e0(void *this,uint param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  
  if ((param_1 < 5) && (param_1 != 0)) {
    FUN_100328e0(this,0,0,0);
    uVar8 = param_1 - 1;
    iVar1 = (int)uVar8 >> 3;
    if (param_3 == (int *)0x0) {
      *(undefined4 *)((int)this + uVar8 * 4 + 0xf978) = 0;
      *(undefined4 *)((int)this + uVar8 * 4 + 0xf98c) = 0;
    }
    else {
      iVar5 = (**(code **)(*param_3 + 4))();
      if (iVar5 == 1) {
        *(undefined4 *)((int)this + uVar8 * 4 + 0xf978) = 0;
        *(int **)((int)this + uVar8 * 4 + 0xf98c) = param_3 + -7;
        if (*(int *)((int)this + uVar8 * 8 + 0x7fc) != param_2) {
          *(int *)((int)this + uVar8 * 8 + 0x7fc) = param_2;
          pbVar2 = (byte *)((int)this + iVar1 + 0xf69c);
          *pbVar2 = *pbVar2 | '\x01' << (uVar8 & 7);
        }
        cVar4 = (&DAT_100d32f8)[param_3[-3]];
        cVar3 = '\x01';
      }
      else {
        piVar7 = param_3 + -0x22;
        (**(code **)(*piVar7 + 0x7c))(param_4);
        *(int **)((int)this + uVar8 * 4 + 0xf978) = piVar7;
        *(undefined4 *)((int)this + uVar8 * 4 + 0xf98c) = 0;
        if (*(int *)((int)this + uVar8 * 8 + 0x7fc) != param_2) {
          *(int *)((int)this + uVar8 * 8 + 0x7fc) = param_2;
          pbVar2 = (byte *)((int)this + iVar1 + 0xf69c);
          *pbVar2 = *pbVar2 | '\x01' << (uVar8 & 7);
        }
        cVar3 = (**(code **)(*piVar7 + 0x3c))();
        cVar4 = (**(code **)(param_3[-0x22] + 0x40))();
      }
      uVar6 = FUN_1004fba0((int *)((param_1 + 0x29f) * 0x20 + (int)this),
                           (int *)(uVar8 * 0x20 + 0x5410 + (int)this),cVar3,cVar4);
      *(byte *)((int)this + 0xf694) = *(byte *)((int)this + 0xf694) | (byte)uVar6;
    }
    *(undefined1 *)((int)this + 0xf6a0) = 1;
    pbVar2 = (byte *)((int)this + iVar1 + 0xf698);
    *pbVar2 = *pbVar2 | '\x01' << (uVar8 & 7);
  }
  return;
}

