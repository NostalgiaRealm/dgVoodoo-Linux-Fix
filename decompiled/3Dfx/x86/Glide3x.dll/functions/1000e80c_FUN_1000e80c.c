/*
 * FUN_1000e80c at 1000e80c
 * undefined __thiscall FUN_1000e80c(void * this, byte * param_1)
 * Address ranges: 1000e80c-1000eafd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000e80c(void *this,byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  pbVar1 = param_1;
  FUN_10011201(this,(uint)*param_1);
  FUN_10011235(this,(uint)param_1[1]);
  FUN_1000f00a(this,(uint)param_1[0x66],(uint)param_1[0x67],(uint)param_1[0x68],(uint)param_1[0x69],
               *(int *)(param_1 + 0x6a),param_1[0x1ae]);
  FUN_1000f060(this,(uint)param_1[0x6e],(uint)param_1[0x6f],(uint)param_1[0x70],(uint)param_1[0x71],
               *(int *)(param_1 + 0x72));
  FUN_1000ed41(this,(uint)param_1[2],(uint)param_1[3],(uint)param_1[4],(uint)param_1[5]);
  FUN_1000ee34(this,(uint)param_1[0x24]);
  FUN_1000ee57(this,param_1[0x25]);
  FUN_1000ee98(this,*(int *)(param_1 + 0x26));
  FUN_1000ef3f(this,*(uint *)(param_1 + 6));
  FUN_1000eef4(this,*(uint *)(param_1 + 0x1a));
  FUN_1000eec0(this,*(int *)(param_1 + 0x1e) == 1);
  FUN_1000f131(this,(uint)param_1[0x22]);
  FUN_1000f165(this,(uint)param_1[0x23]);
  FUN_1000f1a3(this,(int *)(param_1 + 0x2a));
  FUN_1000f24e(this,*(uint *)(param_1 + 0x53));
  FUN_1000f2e7(this,(uint)*(ushort *)(param_1 + 0x51));
  FUN_10008521(this);
  FUN_1000f0bf(this,*(int *)(param_1 + 0x3b) != 0,*(int *)(param_1 + 0x3f) != 0);
  FUN_1001181f(this,(ushort)*(undefined4 *)(param_1 + 0x43));
  FUN_100118b6(this,(uint)param_1[0x47]);
  FUN_10011879(this,(uint)param_1[0x48]);
  FUN_10011969(this,*(int *)(param_1 + 0x49) != 0);
  FUN_10011305(this,param_1[0x4e]);
  FUN_10011330(this,*(ushort *)(param_1 + 0x4f));
  FUN_1001135b(this,(uint)param_1[0x4d]);
  FUN_1000e7bc(this,(uint)param_1[0x3a]);
  param_1 = (byte *)0x0;
  if (*(int *)(*(int *)((int)this + 4) + 0x33) != 0) {
    iVar2 = 0;
    do {
      FUN_100206d0(this,(int)param_1,(uint)(pbVar1 + 0x57)[(int)param_1]);
      FUN_100205bf(this,(int)param_1,(uint)pbVar1[iVar2 + 0xaf],(uint)pbVar1[iVar2 + 0xb0]);
      FUN_1002062b(this,(int)param_1,(uint)pbVar1[iVar2 + 0xb1],(uint)pbVar1[iVar2 + 0xb2]);
      FUN_10020600(this,(int)param_1,*(int *)(pbVar1 + iVar2 + 0xc4));
      FUN_10020701(this,(int)param_1,(uint)pbVar1[iVar2 + 0xb3],(uint)pbVar1[iVar2 + 0xb4],
                   (uint)pbVar1[iVar2 + 0xb5],(uint)pbVar1[iVar2 + 0xb6],
                   *(int *)(pbVar1 + iVar2 + 0xb7),*(int *)(pbVar1 + iVar2 + 0xbb));
      FUN_100207cd(this,(int)param_1,(uint)pbVar1[iVar2 + 0xbf],*(int *)(pbVar1 + iVar2 + 0xc0));
      FUN_10020777(this,(int)param_1,(int)(char)pbVar1[iVar2 + 200],pbVar1[iVar2 + 0xc9],
                   *(int *)(pbVar1 + iVar2 + 0xca));
      iVar2 = iVar2 + 0x55;
      param_1 = param_1 + 1;
    } while (param_1 < *(byte **)(*(int *)((int)this + 4) + 0x33));
  }
  FUN_10008705(this,*(uint *)(pbVar1 + 0x5a),*(uint *)(pbVar1 + 0x5e));
  FUN_100086dc(this,*(int *)(pbVar1 + 0x62));
  uVar3 = 0;
  if (*(int *)(*(int *)((int)this + 4) + 0x33) != 0) {
    param_1 = (byte *)0x0;
    do {
      FUN_100087ae(this,uVar3,*(uint *)(pbVar1 + 0xce + (int)param_1),
                   *(uint *)(pbVar1 + 0xd2 + (int)param_1));
      FUN_10008778(this,uVar3,*(int *)(pbVar1 + 0xd6 + (int)param_1));
      uVar3 = uVar3 + 1;
      param_1 = param_1 + 0x55;
    } while (uVar3 < *(uint *)(*(int *)((int)this + 4) + 0x33));
  }
  return;
}

