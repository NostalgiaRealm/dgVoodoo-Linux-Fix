/*
 * FUN_10044460 at 10044460
 * undefined __thiscall FUN_10044460(void * this, uint param_1, char param_2, int param_3)
 * Address ranges: 10044460-1004453c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10044460(void *this,uint param_1,char param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  FUN_10042920(this,0,0,0);
  iVar2 = param_3;
  iVar6 = 0;
  uVar7 = 0;
  if (param_1 != 0) {
    for (; (param_1 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
    }
  }
  if (param_1 != 0) {
    pbVar1 = (byte *)((int)&param_1 + ((int)uVar7 >> 3));
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar7 & 7));
    iVar8 = iVar2;
    while( true ) {
      iVar3 = param_3;
      uVar7 = uVar7 & 0xff;
      iVar4 = iVar6 * 0xc;
      puVar5 = (undefined4 *)(iVar4 + iVar2 + 8);
      if (uVar7 == 0) {
        *(undefined4 *)((int)this + 0xfbc8) = *(undefined4 *)(iVar8 + iVar4);
        *(undefined4 *)((int)this + 0x104c) = *(undefined4 *)(iVar8 + iVar4 + 4);
        *(undefined4 *)((int)this + 0x1008) = *puVar5;
      }
      else {
        *(undefined4 *)((int)this + uVar7 * 4 + 0xfbd0) = *(undefined4 *)(iVar8 + iVar4);
        *(undefined4 *)((int)this + uVar7 * 4 + 0x100c) = *(undefined4 *)(iVar8 + iVar4 + 4);
        *(undefined4 *)((int)this + uVar7 * 4 + 0xfc8) = *puVar5;
      }
      iVar6 = iVar6 + 1;
      *(undefined1 *)((int)this + 0xf66f) = 1;
      uVar7 = 0;
      if (param_1 != 0) {
        for (; (param_1 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
        }
      }
      if (param_1 == 0) break;
      pbVar1 = (byte *)((int)&param_1 + ((int)uVar7 >> 3));
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar7 & 7));
      iVar8 = iVar3;
    }
  }
  if (param_2 != '\0') {
    puVar5 = (undefined4 *)(param_3 + iVar6 * 0xc);
    *(undefined4 *)((int)this + 0xfbcc) = *puVar5;
    *(undefined4 *)((int)this + 0xfc14) = puVar5[1];
    *(undefined1 *)((int)this + 0xf670) = 1;
  }
  return;
}

