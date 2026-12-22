/*
 * FUN_1001e99b at 1001e99b
 * undefined __thiscall FUN_1001e99b(void * this, byte * param_1)
 * Address ranges: 1001e99b-1001ec18
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001e99b(void *this,byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  pbVar1 = param_1;
  FUN_1001d259(this,(uint)*param_1);
  FUN_1002d12e(this,(uint)param_1[0x61],(uint)param_1[0x62],(uint)param_1[99],(uint)param_1[100],
               *(int *)(param_1 + 0x65),param_1[0x134]);
  FUN_1002d184(this,(uint)param_1[0x69],(uint)param_1[0x6a],(uint)param_1[0x6b],(uint)param_1[0x6c],
               *(int *)(param_1 + 0x6d));
  FUN_1002ce65(this,(uint)param_1[2],(uint)param_1[3],(uint)param_1[4],(uint)param_1[5]);
  FUN_1002cf58(this,(uint)param_1[0x24]);
  FUN_1002cf7b(this,param_1[0x25]);
  FUN_1002cfbc(this,*(int *)(param_1 + 0x26));
  FUN_1002d063(this,*(uint *)(param_1 + 6));
  FUN_1002d018(this,*(uint *)(param_1 + 0x1a));
  FUN_1002cfe4(this,*(int *)(param_1 + 0x1e) == 1);
  FUN_1002d255(this,(uint)param_1[0x22]);
  FUN_1002d289(this,(uint)param_1[0x23]);
  FUN_1002d2c7(this,(int *)(param_1 + 0x2a));
  FUN_1002d364(this,*(uint *)(param_1 + 0x53));
  FUN_1002d3fd(this,(uint)*(ushort *)(param_1 + 0x51));
  FUN_1001b080(this);
  FUN_1002d1e3(this,*(int *)(param_1 + 0x3b) != 0,*(int *)(param_1 + 0x3f) != 0);
  FUN_1001d63f(this,(ushort)*(undefined4 *)(param_1 + 0x43));
  FUN_1001d6d6(this,(uint)param_1[0x47]);
  FUN_1001d699(this,(uint)param_1[0x48]);
  FUN_1001d789(this,*(int *)(param_1 + 0x49) != 0);
  FUN_1001d28d(this,param_1[0x4e]);
  FUN_1001d2b8(this,*(ushort *)(param_1 + 0x4f));
  FUN_1001d2e3(this,(uint)param_1[0x4d]);
  FUN_1001e972(this,(uint)param_1[0x3a]);
  param_1 = (byte *)0x0;
  if (*(int *)(*(int *)((int)this + 4) + 0x33) != 0) {
    iVar2 = 0;
    do {
      FUN_1002cad7(this,(int)param_1,(uint)(pbVar1 + 0x57)[(int)param_1]);
      FUN_1002c9c6(this,(int)param_1,(uint)pbVar1[iVar2 + 0x71],(uint)pbVar1[iVar2 + 0x72]);
      FUN_1002ca32(this,(int)param_1,(uint)pbVar1[iVar2 + 0x73],(uint)pbVar1[iVar2 + 0x74]);
      FUN_1002ca07(this,(int)param_1,*(int *)(pbVar1 + iVar2 + 0x86));
      FUN_1002cb08(this,(int)param_1,(uint)pbVar1[iVar2 + 0x75],(uint)pbVar1[iVar2 + 0x76],
                   (uint)pbVar1[iVar2 + 0x77],(uint)pbVar1[iVar2 + 0x78],
                   *(int *)(pbVar1 + iVar2 + 0x79),*(int *)(pbVar1 + iVar2 + 0x7d));
      FUN_1002cbdc(this,(int)param_1,(uint)pbVar1[iVar2 + 0x81],*(int *)(pbVar1 + iVar2 + 0x82));
      FUN_1002cb86(this,(int)param_1,(int)(char)pbVar1[iVar2 + 0x8a],pbVar1[iVar2 + 0x8b],
                   *(int *)(pbVar1 + iVar2 + 0x8c));
      iVar2 = iVar2 + 0x41;
      param_1 = param_1 + 1;
    } while (param_1 < *(byte **)(*(int *)((int)this + 4) + 0x33));
  }
  uVar3 = 0;
  do {
    FUN_1002cc3d(this,uVar3,(uint)pbVar1[uVar3 + 0x5a]);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 7);
  return;
}

