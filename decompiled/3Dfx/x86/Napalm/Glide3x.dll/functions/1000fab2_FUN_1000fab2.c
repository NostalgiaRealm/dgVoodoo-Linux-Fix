/*
 * FUN_1000fab2 at 1000fab2
 * undefined __thiscall FUN_1000fab2(void * this, byte * param_1)
 * Address ranges: 1000fab2-1000fec9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000fab2(void *this,byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  pbVar1 = param_1;
  FUN_1001255a(this,(uint)*param_1);
  FUN_1001258e(this,(uint)param_1[1]);
  FUN_100205e4(this,*(uint *)(param_1 + 0x85),*(uint *)(param_1 + 0x89),*(uint *)(param_1 + 0x8d),
               *(uint *)(param_1 + 0x91),*(uint *)(param_1 + 0x95),*(int *)(param_1 + 0x99),
               *(uint *)(param_1 + 0x9d),*(int *)(param_1 + 0xa1),
               (byte)*(undefined4 *)(param_1 + 0xa5),*(uint *)(param_1 + 0xa9));
  FUN_1002062a(this,*(uint *)(param_1 + 0xad),*(uint *)(param_1 + 0xb1),*(uint *)(param_1 + 0xb5),
               *(uint *)(param_1 + 0xb9),*(uint *)(param_1 + 0xbd),*(int *)(param_1 + 0xc1),
               *(uint *)(param_1 + 0xc5),*(int *)(param_1 + 0xc9),
               (byte)*(undefined4 *)(param_1 + 0xcd),*(uint *)(param_1 + 0xd1));
  FUN_1002047e(this,(uint)param_1[2],(uint)param_1[3],(uint)param_1[6],(uint)param_1[4],
               (uint)param_1[5],(uint)param_1[7]);
  FUN_100101dd(this,(uint)param_1[0x43]);
  FUN_10010200(this,param_1[0x44]);
  FUN_10010241(this,*(int *)(param_1 + 0x45));
  FUN_100102e8(this,*(uint *)(param_1 + 0x25));
  FUN_1001029d(this,*(uint *)(param_1 + 0x39));
  FUN_10010269(this,*(int *)(param_1 + 0x3d) == 1);
  FUN_10010401(this,(uint)param_1[0x41]);
  FUN_10010435(this,(uint)param_1[0x42]);
  FUN_10010473(this,(int *)(param_1 + 0x49));
  FUN_1001051e(this,*(uint *)(param_1 + 0x72));
  FUN_100105b7(this,(uint)*(ushort *)(param_1 + 0x70));
  FUN_10008aab(this);
  FUN_100103b3(this,*(int *)(param_1 + 0x5a) != 0,*(int *)(param_1 + 0x5e) != 0);
  FUN_10020934(this,param_1[8],param_1[9],param_1[10],param_1[0xb]);
  FUN_100207cc(this,param_1[0xc]);
  FUN_10020803(this,*(int *)(param_1 + 0xd),param_1[0x11],param_1[0x12]);
  FUN_1002085f(this,param_1[0x13]);
  FUN_10020895(this,*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  FUN_10020910(this,param_1[0x20]);
  FUN_100205bf(this,*(uint *)(param_1 + 0x21));
  FUN_10012b78(this,(uint3)*(undefined4 *)(param_1 + 0x62));
  FUN_10012c5a(this,(uint)param_1[0x66]);
  FUN_10012c1d(this,(uint)param_1[0x67]);
  FUN_10012dab(this,*(int *)(param_1 + 0x68) != 0);
  FUN_1001265e(this,param_1[0x6d]);
  FUN_10012689(this,*(ushort *)(param_1 + 0x6e));
  FUN_100126b4(this,(uint)param_1[0x6c]);
  FUN_1000fa62(this,(uint)param_1[0x59]);
  param_1 = (byte *)0x0;
  if (*(int *)(*(int *)((int)this + 4) + 0x33) != 0) {
    iVar2 = 0;
    do {
      FUN_100202ec(this,(int)param_1,(uint)(pbVar1 + 0x76)[(int)param_1]);
      FUN_100201db(this,(int)param_1,(uint)pbVar1[iVar2 + 0x10e],(uint)pbVar1[iVar2 + 0x10f]);
      FUN_10020247(this,(int)param_1,(uint)pbVar1[iVar2 + 0x110],(uint)pbVar1[iVar2 + 0x111]);
      FUN_1002021c(this,(int)param_1,*(int *)(pbVar1 + iVar2 + 0x16b));
      FUN_10020670(this,(int)param_1,*(uint *)(pbVar1 + iVar2 + 0x13a),
                   *(uint *)(pbVar1 + iVar2 + 0x13e),*(uint *)(pbVar1 + iVar2 + 0x142),
                   *(uint *)(pbVar1 + iVar2 + 0x146),*(uint *)(pbVar1 + iVar2 + 0x14a),
                   *(int *)(pbVar1 + iVar2 + 0x14e),*(uint *)(pbVar1 + iVar2 + 0x152),
                   *(int *)(pbVar1 + iVar2 + 0x156),(byte)*(undefined4 *)(pbVar1 + iVar2 + 0x15a),
                   *(uint *)(pbVar1 + iVar2 + 0x15e));
      FUN_100206d1(this,(int)param_1,*(uint *)(pbVar1 + iVar2 + 0x112),
                   *(uint *)(pbVar1 + iVar2 + 0x116),*(uint *)(pbVar1 + iVar2 + 0x11a),
                   *(uint *)(pbVar1 + iVar2 + 0x11e),*(uint *)(pbVar1 + iVar2 + 0x122),
                   *(int *)(pbVar1 + iVar2 + 0x126),*(uint *)(pbVar1 + iVar2 + 0x12a),
                   *(int *)(pbVar1 + iVar2 + 0x12e),(byte)*(undefined4 *)(pbVar1 + iVar2 + 0x132),
                   *(uint *)(pbVar1 + iVar2 + 0x136));
      FUN_10020376(this,(int)param_1,(uint)pbVar1[iVar2 + 0x166],*(int *)(pbVar1 + iVar2 + 0x167));
      FUN_10020320(this,(int)param_1,(int)(char)pbVar1[iVar2 + 0x16f],pbVar1[iVar2 + 0x170],
                   *(int *)(pbVar1 + iVar2 + 0x171));
      iVar2 = iVar2 + 0x9d;
      param_1 = param_1 + 1;
    } while (param_1 < *(byte **)(*(int *)((int)this + 4) + 0x33));
  }
  FUN_10008c8f(this,*(uint *)(pbVar1 + 0x79),*(uint *)(pbVar1 + 0x7d));
  FUN_10008c66(this,*(int *)(pbVar1 + 0x81));
  uVar3 = 0;
  if (*(int *)(*(int *)((int)this + 4) + 0x33) != 0) {
    param_1 = (byte *)0x0;
    do {
      FUN_10008d38(this,uVar3,*(uint *)(pbVar1 + 0x175 + (int)param_1),
                   *(uint *)(pbVar1 + 0x179 + (int)param_1));
      FUN_10008d02(this,uVar3,*(int *)(pbVar1 + 0x17d + (int)param_1));
      uVar3 = uVar3 + 1;
      param_1 = param_1 + 0x9d;
    } while (uVar3 < *(uint *)(*(int *)((int)this + 4) + 0x33));
  }
  return;
}

