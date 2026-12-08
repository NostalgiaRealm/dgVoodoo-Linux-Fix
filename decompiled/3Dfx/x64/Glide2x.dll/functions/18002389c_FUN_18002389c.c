/*
 * FUN_18002389c at 18002389c
 * undefined __fastcall FUN_18002389c(longlong * param_1, byte * param_2)
 * Address ranges: 18002389c-180023b3d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002389c(longlong *param_1,byte *param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  FUN_180021e84(param_1,(uint)*param_2);
  FUN_18003639c(param_1,(uint)param_2[0x61],(uint)param_2[0x62],(uint)param_2[99],(uint)param_2[100]
                ,*(undefined4 *)(param_2 + 0x65),param_2[0x134]);
  FUN_180036408(param_1,(uint)param_2[0x69],(uint)param_2[0x6a],(uint)param_2[0x6b],
                (uint)param_2[0x6c],*(undefined4 *)(param_2 + 0x6d));
  FUN_180036040(param_1,(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5]);
  FUN_180036154(param_1,(uint)param_2[0x24]);
  FUN_180036184(param_1,param_2[0x25]);
  FUN_1800361d0(param_1,*(int *)(param_2 + 0x26));
  FUN_1800362a4(param_1,*(uint *)(param_2 + 6));
  FUN_180036248(param_1,*(uint *)(param_2 + 0x1a));
  FUN_180036208(param_1,*(int *)(param_2 + 0x1e) == 1);
  FUN_180036520(param_1,(uint)param_2[0x22]);
  FUN_180036564(param_1,(uint)param_2[0x23]);
  FUN_1800365b0(param_1,(int *)(param_2 + 0x2a));
  FUN_180036668(param_1,*(uint *)(param_2 + 0x53));
  FUN_1800366f4(param_1,(uint)*(ushort *)(param_2 + 0x51));
  FUN_18001f360(param_1);
  FUN_180036480(param_1,*(int *)(param_2 + 0x3b) != 0,*(int *)(param_2 + 0x3f) != 0);
  FUN_1800224ac(param_1,(ushort)*(undefined4 *)(param_2 + 0x43));
  FUN_1800225a8(param_1,(uint)param_2[0x47]);
  FUN_180022558(param_1,(uint)param_2[0x48]);
  FUN_180022688(param_1,*(int *)(param_2 + 0x49) != 0);
  FUN_180021ec8((longlong)param_1,param_2[0x4e]);
  FUN_180021f04((longlong)param_1,*(ushort *)(param_2 + 0x4f));
  FUN_180021f40((longlong)param_1,(uint)param_2[0x4d]);
  FUN_180023864(param_1,(uint)param_2[0x3a]);
  uVar3 = 0;
  if (*(int *)(param_1[1] + 0x33) != 0) {
    do {
      uVar1 = (uint)uVar3;
      FUN_180035b84(param_1,uVar1,(uint)param_2[uVar3 + 0x57]);
      lVar2 = uVar3 * 0x41;
      FUN_1800359fc(param_1,uVar1,(uint)param_2[lVar2 + 0x71],(uint)param_2[lVar2 + 0x72]);
      FUN_180035a9c(param_1,uVar1,(uint)param_2[lVar2 + 0x73],(uint)param_2[lVar2 + 0x74]);
      FUN_180035a50(param_1,uVar1,*(undefined4 *)(param_2 + lVar2 + 0x86));
      FUN_180035bd0(param_1,uVar1,(uint)param_2[lVar2 + 0x75],(uint)param_2[lVar2 + 0x76],
                    (uint)param_2[lVar2 + 0x77],(uint)param_2[lVar2 + 0x78],
                    *(undefined4 *)(param_2 + lVar2 + 0x79),*(undefined4 *)(param_2 + lVar2 + 0x7d))
      ;
      FUN_180035d6c(param_1,uVar1,(uint)param_2[lVar2 + 0x81],*(int *)(param_2 + lVar2 + 0x82));
      FUN_180035cf0(param_1,uVar1,(int)(char)param_2[lVar2 + 0x8a],param_2[lVar2 + 0x8b],
                    *(undefined4 *)(param_2 + lVar2 + 0x8c));
      uVar3 = (ulonglong)(uVar1 + 1);
    } while (uVar1 + 1 < *(uint *)(param_1[1] + 0x33));
  }
  uVar3 = 0;
  do {
    FUN_180035ddc(param_1,(uint)uVar3,(uint)param_2[uVar3 + 0x5a]);
    uVar1 = (uint)uVar3 + 1;
    uVar3 = (ulonglong)uVar1;
  } while (uVar1 < 7);
  return;
}

