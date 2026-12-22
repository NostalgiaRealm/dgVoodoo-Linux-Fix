/*
 * FUN_10046360 at 10046360
 * undefined __thiscall FUN_10046360(void * this, uint param_1, int param_2, int * param_3, char param_4)
 * Address ranges: 10046360-10046473
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10046360(void *this,uint param_1,int param_2,int *param_3,char param_4)

{
  int iVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  
  if ((param_1 < 5) && (param_1 != 0)) {
    FUN_10042920(this,0,0,0);
    uVar6 = param_1 - 1;
    FUN_1003cb90(this,*(uint *)((int)this + param_1 * 4 + 0xfba4));
    *(undefined4 *)((int)this + uVar6 * 4 + 0xfba8) = 0;
    iVar1 = (int)uVar6 >> 3;
    pbVar2 = (byte *)((int)this + iVar1 + 0xfc28);
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar6 & 7));
    if (param_3 == (int *)0x0) {
      *(undefined4 *)((int)this + uVar6 * 4 + 0xfb80) = 0;
      *(undefined4 *)((int)this + uVar6 * 4 + 0xfb94) = 0;
    }
    else {
      iVar4 = (**(code **)(*param_3 + 4))();
      if (iVar4 == 1) {
        *(undefined4 *)((int)this + uVar6 * 4 + 0xfb80) = 0;
        *(int **)((int)this + uVar6 * 4 + 0xfb94) = param_3 + -7;
      }
      else {
        if (((param_4 == '\0') || (iVar4 = (**(code **)(*param_3 + 0x24))(), iVar4 != 1)) ||
           (param_3[-0x27] != 1)) {
          uVar5 = 0;
        }
        else {
          uVar5 = 1;
        }
        *(undefined1 *)((int)param_3 + 0x6e) = uVar5;
        *(int **)((int)this + uVar6 * 4 + 0xfb80) = param_3 + -0x30;
        *(undefined4 *)((int)this + uVar6 * 4 + 0xfb94) = 0;
        cVar3 = FUN_1003a029(param_3[-0x23]);
        if (cVar3 != '\0') {
          pbVar2 = (byte *)((int)this + iVar1 + 0xfc20);
          *pbVar2 = *pbVar2 | '\x01' << (uVar6 & 7);
        }
      }
      if (*(int *)((int)this + uVar6 * 8 + 0x7fc) != param_2) {
        *(int *)((int)this + uVar6 * 8 + 0x7fc) = param_2;
        pbVar2 = (byte *)((int)this + iVar1 + 0xf69c);
        *pbVar2 = *pbVar2 | '\x01' << (uVar6 & 7);
      }
      *(undefined1 *)((int)this + 0xfd9b) = 1;
    }
    *(undefined1 *)((int)this + 0xf6a0) = 1;
    pbVar2 = (byte *)((int)this + iVar1 + 0xf698);
    *pbVar2 = *pbVar2 | '\x01' << (uVar6 & 7);
  }
  return;
}

