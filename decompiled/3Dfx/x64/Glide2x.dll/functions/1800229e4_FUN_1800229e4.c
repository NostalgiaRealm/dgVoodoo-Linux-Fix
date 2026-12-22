/*
 * FUN_1800229e4 at 1800229e4
 * undefined __fastcall FUN_1800229e4(longlong * param_1, byte * param_2)
 * Address ranges: 1800229e4-180022c7d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800229e4(longlong *param_1,byte *param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  FUN_180020ff8(param_1,(uint)*param_2);
  FUN_1800351ec(param_1,(uint)param_2[0x61],(uint)param_2[0x62],(uint)param_2[99],(uint)param_2[100]
                ,*(undefined4 *)(param_2 + 0x65),param_2[0x134]);
  FUN_180035258(param_1,(uint)param_2[0x69],(uint)param_2[0x6a],(uint)param_2[0x6b],
                (uint)param_2[0x6c],*(undefined4 *)(param_2 + 0x6d));
  FUN_180034e90(param_1,(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5]);
  FUN_180034fa4(param_1,(uint)param_2[0x24]);
  FUN_180034fd4(param_1,param_2[0x25]);
  FUN_180035020(param_1,*(int *)(param_2 + 0x26));
  FUN_1800350f4(param_1,*(uint *)(param_2 + 6));
  FUN_180035098(param_1,*(uint *)(param_2 + 0x1a));
  FUN_180035058(param_1,*(int *)(param_2 + 0x1e) == 1);
  FUN_180035370(param_1,(uint)param_2[0x22]);
  FUN_1800353b4(param_1,(uint)param_2[0x23]);
  FUN_180035400(param_1,(int *)(param_2 + 0x2a));
  FUN_1800354b8(param_1,*(uint *)(param_2 + 0x53));
  FUN_180035544(param_1,(uint)*(ushort *)(param_2 + 0x51));
  FUN_18001e514(param_1);
  FUN_1800352d0(param_1,*(int *)(param_2 + 0x3b) != 0,*(int *)(param_2 + 0x3f) != 0);
  FUN_180021618(param_1,(ushort)*(undefined4 *)(param_2 + 0x43));
  FUN_180021714(param_1,(uint)param_2[0x47]);
  FUN_1800216c4(param_1,(uint)param_2[0x48]);
  FUN_1800217f4(param_1,*(int *)(param_2 + 0x49) != 0);
  FUN_18002103c((longlong)param_1,param_2[0x4e]);
  FUN_180021078((longlong)param_1,*(ushort *)(param_2 + 0x4f));
  FUN_1800210b4((longlong)param_1,(uint)param_2[0x4d]);
  FUN_1800229ac(param_1,(uint)param_2[0x3a]);
  uVar3 = 0;
  while (uVar1 = (uint)uVar3, uVar1 < *(uint *)(param_1[1] + 0x33)) {
    FUN_1800349d8(param_1,uVar1,(uint)param_2[uVar3 + 0x57]);
    lVar2 = uVar3 * 0x41;
    FUN_180034850(param_1,uVar1,(uint)param_2[lVar2 + 0x71],(uint)param_2[lVar2 + 0x72]);
    FUN_1800348f0(param_1,uVar1,(uint)param_2[lVar2 + 0x73],(uint)param_2[lVar2 + 0x74]);
    FUN_1800348a4(param_1,uVar1,*(undefined4 *)(param_2 + lVar2 + 0x86));
    FUN_180034a24(param_1,uVar1,(uint)param_2[lVar2 + 0x75],(uint)param_2[lVar2 + 0x76],
                  (uint)param_2[lVar2 + 0x77],(uint)param_2[lVar2 + 0x78],
                  *(undefined4 *)(param_2 + lVar2 + 0x79),*(undefined4 *)(param_2 + lVar2 + 0x7d));
    FUN_180034bc0(param_1,uVar1,(uint)param_2[lVar2 + 0x81],*(int *)(param_2 + lVar2 + 0x82));
    FUN_180034b44(param_1,uVar1,(int)(char)param_2[lVar2 + 0x8a],param_2[lVar2 + 0x8b],
                  *(undefined4 *)(param_2 + lVar2 + 0x8c));
    uVar3 = (ulonglong)(uVar1 + 1);
  }
  uVar3 = 0;
  do {
    FUN_180034c30(param_1,(uint)uVar3,(uint)param_2[uVar3 + 0x5a]);
    uVar1 = (uint)uVar3 + 1;
    uVar3 = (ulonglong)uVar1;
  } while (uVar1 < 7);
  return;
}

