/*
 * FUN_1000e889 at 1000e889
 * undefined __thiscall FUN_1000e889(void * this, byte * param_1)
 * Address ranges: 1000e889-1000eb6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000e889(void *this,byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = param_1;
  FUN_100112a3(this,(uint)*param_1);
  FUN_100112d7(this,(uint)param_1[1]);
  FUN_1000f07c(this,(uint)param_1[0x66],(uint)param_1[0x67],(uint)param_1[0x68],(uint)param_1[0x69],
               *(int *)(param_1 + 0x6a),param_1[0x1ae]);
  FUN_1000f0d2(this,(uint)param_1[0x6e],(uint)param_1[0x6f],(uint)param_1[0x70],(uint)param_1[0x71],
               *(int *)(param_1 + 0x72));
  FUN_1000edb3(this,(uint)param_1[2],(uint)param_1[3],(uint)param_1[4],(uint)param_1[5]);
  FUN_1000eea6(this,(uint)param_1[0x24]);
  FUN_1000eec9(this,param_1[0x25]);
  FUN_1000ef0a(this,*(int *)(param_1 + 0x26));
  FUN_1000efb1(this,*(uint *)(param_1 + 6));
  FUN_1000ef66(this,*(uint *)(param_1 + 0x1a));
  FUN_1000ef32(this,*(int *)(param_1 + 0x1e) == 1);
  FUN_1000f1b0(this,(uint)param_1[0x22]);
  FUN_1000f1e4(this,(uint)param_1[0x23]);
  FUN_1000f222(this,(int *)(param_1 + 0x2a));
  FUN_1000f2cd(this,*(uint *)(param_1 + 0x53));
  FUN_1000f366(this,(uint)*(ushort *)(param_1 + 0x51));
  FUN_1000851f(this);
  FUN_1000f131(this,*(int *)(param_1 + 0x3b) != 0,*(int *)(param_1 + 0x3f) != 0);
  FUN_100118ce(this,(ushort)*(undefined4 *)(param_1 + 0x43));
  FUN_10011965(this,(uint)param_1[0x47]);
  FUN_10011928(this,(uint)param_1[0x48]);
  FUN_10011a18(this,*(int *)(param_1 + 0x49) != 0);
  FUN_100113a7(this,param_1[0x4e]);
  FUN_100113d2(this,*(ushort *)(param_1 + 0x4f));
  FUN_100113fd(this,(uint)param_1[0x4d]);
  FUN_1000e839(this,(uint)param_1[0x3a]);
  param_1 = (byte *)0x0;
  if (*(int *)(*(int *)((int)this + 4) + 0x33) != 0) {
    do {
      FUN_10020746(this,(int)param_1,(uint)(pbVar1 + 0x57)[(int)param_1]);
      iVar2 = (int)param_1 * 0x55;
      FUN_10020635(this,(int)param_1,(uint)pbVar1[iVar2 + 0xaf],(uint)pbVar1[iVar2 + 0xb0]);
      FUN_100206a1(this,(int)param_1,(uint)pbVar1[iVar2 + 0xb1],(uint)pbVar1[iVar2 + 0xb2]);
      FUN_10020676(this,(int)param_1,*(int *)(pbVar1 + iVar2 + 0xc4));
      FUN_10020777(this,(int)param_1,(uint)pbVar1[iVar2 + 0xb3],(uint)pbVar1[iVar2 + 0xb4],
                   (uint)pbVar1[iVar2 + 0xb5],(uint)pbVar1[iVar2 + 0xb6],
                   *(int *)(pbVar1 + iVar2 + 0xb7),*(int *)(pbVar1 + iVar2 + 0xbb));
      FUN_10020843(this,(int)param_1,(uint)pbVar1[iVar2 + 0xbf],*(int *)(pbVar1 + iVar2 + 0xc0));
      FUN_100207ed(this,(int)param_1,(int)(char)pbVar1[iVar2 + 200],pbVar1[iVar2 + 0xc9],
                   *(int *)(pbVar1 + iVar2 + 0xca));
      param_1 = param_1 + 1;
    } while (param_1 < *(byte **)(*(int *)((int)this + 4) + 0x33));
  }
  FUN_10008703(this,*(uint *)(pbVar1 + 0x5a),*(uint *)(pbVar1 + 0x5e));
  FUN_100086da(this,*(int *)(pbVar1 + 0x62));
  param_1 = (byte *)0x0;
  if (*(int *)(*(int *)((int)this + 4) + 0x33) != 0) {
    do {
      iVar2 = (int)param_1 * 0x55;
      FUN_100087ac(this,(int)param_1,*(uint *)(pbVar1 + iVar2 + 0xce),
                   *(uint *)(pbVar1 + iVar2 + 0xd2));
      FUN_10008776(this,(int)param_1,*(int *)(pbVar1 + iVar2 + 0xd6));
      param_1 = param_1 + 1;
    } while (param_1 < *(byte **)(*(int *)((int)this + 4) + 0x33));
  }
  return;
}

