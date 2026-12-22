/*
 * FUN_180022e98 at 180022e98
 * undefined __fastcall FUN_180022e98(longlong * param_1, byte * param_2)
 * Address ranges: 180022e98-180023131
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180022e98(longlong *param_1,byte *param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  FUN_1800214ac(param_1,(uint)*param_2);
  FUN_1800356a0(param_1,(uint)param_2[0x61],(uint)param_2[0x62],(uint)param_2[99],(uint)param_2[100]
                ,*(undefined4 *)(param_2 + 0x65),param_2[0x134]);
  FUN_18003570c(param_1,(uint)param_2[0x69],(uint)param_2[0x6a],(uint)param_2[0x6b],
                (uint)param_2[0x6c],*(undefined4 *)(param_2 + 0x6d));
  FUN_180035344(param_1,(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5]);
  FUN_180035458(param_1,(uint)param_2[0x24]);
  FUN_180035488(param_1,param_2[0x25]);
  FUN_1800354d4(param_1,*(int *)(param_2 + 0x26));
  FUN_1800355a8(param_1,*(uint *)(param_2 + 6));
  FUN_18003554c(param_1,*(uint *)(param_2 + 0x1a));
  FUN_18003550c(param_1,*(int *)(param_2 + 0x1e) == 1);
  FUN_180035824(param_1,(uint)param_2[0x22]);
  FUN_180035868(param_1,(uint)param_2[0x23]);
  FUN_1800358b4(param_1,(int *)(param_2 + 0x2a));
  FUN_18003596c(param_1,*(uint *)(param_2 + 0x53));
  FUN_1800359f8(param_1,(uint)*(ushort *)(param_2 + 0x51));
  FUN_18001e9c8(param_1);
  FUN_180035784(param_1,*(int *)(param_2 + 0x3b) != 0,*(int *)(param_2 + 0x3f) != 0);
  FUN_180021acc(param_1,(ushort)*(undefined4 *)(param_2 + 0x43));
  FUN_180021bc8(param_1,(uint)param_2[0x47]);
  FUN_180021b78(param_1,(uint)param_2[0x48]);
  FUN_180021ca8(param_1,*(int *)(param_2 + 0x49) != 0);
  FUN_1800214f0((longlong)param_1,param_2[0x4e]);
  FUN_18002152c((longlong)param_1,*(ushort *)(param_2 + 0x4f));
  FUN_180021568((longlong)param_1,(uint)param_2[0x4d]);
  FUN_180022e60(param_1,(uint)param_2[0x3a]);
  uVar3 = 0;
  while (uVar1 = (uint)uVar3, uVar1 < *(uint *)(param_1[1] + 0x33)) {
    FUN_180034e8c(param_1,uVar1,(uint)param_2[uVar3 + 0x57]);
    lVar2 = uVar3 * 0x41;
    FUN_180034d04(param_1,uVar1,(uint)param_2[lVar2 + 0x71],(uint)param_2[lVar2 + 0x72]);
    FUN_180034da4(param_1,uVar1,(uint)param_2[lVar2 + 0x73],(uint)param_2[lVar2 + 0x74]);
    FUN_180034d58(param_1,uVar1,*(undefined4 *)(param_2 + lVar2 + 0x86));
    FUN_180034ed8(param_1,uVar1,(uint)param_2[lVar2 + 0x75],(uint)param_2[lVar2 + 0x76],
                  (uint)param_2[lVar2 + 0x77],(uint)param_2[lVar2 + 0x78],
                  *(undefined4 *)(param_2 + lVar2 + 0x79),*(undefined4 *)(param_2 + lVar2 + 0x7d));
    FUN_180035074(param_1,uVar1,(uint)param_2[lVar2 + 0x81],*(int *)(param_2 + lVar2 + 0x82));
    FUN_180034ff8(param_1,uVar1,(int)(char)param_2[lVar2 + 0x8a],param_2[lVar2 + 0x8b],
                  *(undefined4 *)(param_2 + lVar2 + 0x8c));
    uVar3 = (ulonglong)(uVar1 + 1);
  }
  uVar3 = 0;
  do {
    FUN_1800350e4(param_1,(uint)uVar3,(uint)param_2[uVar3 + 0x5a]);
    uVar1 = (uint)uVar3 + 1;
    uVar3 = (ulonglong)uVar1;
  } while (uVar1 < 7);
  return;
}

