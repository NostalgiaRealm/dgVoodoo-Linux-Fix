/*
 * FUN_180014800 at 180014800
 * undefined __cdecl FUN_180014800(longlong * param_1, byte * param_2)
 * Address ranges: 180014800-180014b17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014800(longlong *param_1,byte *param_2)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  
  FUN_180017bf0(param_1,(uint)*param_2);
  FUN_180017c48(param_1,(uint)param_2[1]);
  FUN_180014ff8(param_1,(uint)param_2[0x66],(uint)param_2[0x67],(uint)param_2[0x68],
                (uint)param_2[0x69],*(undefined4 *)(param_2 + 0x6a),param_2[0x1ae]);
  FUN_180015080(param_1,(uint)param_2[0x6e],(uint)param_2[0x6f],(uint)param_2[0x70],
                (uint)param_2[0x71],*(undefined4 *)(param_2 + 0x72));
  FUN_180014ca0(param_1,(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5]);
  bVar1 = param_2[0x24];
  (**(code **)(*param_1 + 0x2e0))(param_1);
  *(uint *)(param_1 + 0x5a1) = (uint)bVar1;
  *(undefined1 *)(param_1 + 0x65e) = 1;
  FUN_180014de0(param_1,param_2[0x25]);
  FUN_180014e38(param_1,*(int *)(param_2 + 0x26));
  FUN_180014f28(param_1,*(uint *)(param_2 + 6));
  FUN_180014ec8(param_1,*(uint *)(param_2 + 0x1a));
  FUN_180014e80(param_1,(uint)(*(int *)(param_2 + 0x1e) == 1));
  FUN_1800151b8(param_1,(uint)param_2[0x22]);
  FUN_180015208(param_1,(uint)param_2[0x23]);
  FUN_180015268(param_1,(int *)(param_2 + 0x2a));
  FUN_180015350(param_1,*(uint *)(param_2 + 0x53));
  FUN_1800153d0(param_1,(uint)*(ushort *)(param_2 + 0x51));
  FUN_18000c4d8(param_1);
  FUN_1800150f8(param_1,*(int *)(param_2 + 0x3b) != 0,*(int *)(param_2 + 0x3f) != 0);
  FUN_180018728(param_1,(ushort)*(undefined4 *)(param_2 + 0x43));
  FUN_180018828(param_1,(uint)param_2[0x47]);
  FUN_1800187d0(param_1,(uint)param_2[0x48]);
  FUN_180018908(param_1,*(int *)(param_2 + 0x49) != 0);
  FUN_180017d90((longlong)param_1,param_2[0x4e]);
  FUN_180017de0((longlong)param_1,*(ushort *)(param_2 + 0x4f));
  FUN_180017e30((longlong)param_1,(uint)param_2[0x4d]);
  FUN_180014660(param_1,(uint)param_2[0x3a]);
  uVar5 = 0;
  if (*(int *)(param_1[1] + 0x33) != 0) {
    do {
      uVar3 = (uint)uVar5;
      FUN_18002cb08(param_1,uVar3,(uint)param_2[uVar5 + 0x57]);
      lVar2 = uVar5 * 0x55;
      FUN_18002c950(param_1,uVar3,(uint)param_2[lVar2 + 0xaf],(uint)param_2[lVar2 + 0xb0]);
      FUN_18002ca08(param_1,uVar3,(uint)param_2[lVar2 + 0xb1],(uint)param_2[lVar2 + 0xb2]);
      FUN_18002c9b8(*(undefined4 *)(param_2 + lVar2 + 0xc4),param_1,uVar3);
      FUN_18002cb68(param_1,uVar3,(uint)param_2[lVar2 + 0xb3],(uint)param_2[lVar2 + 0xb4],
                    (uint)param_2[lVar2 + 0xb5],(uint)param_2[lVar2 + 0xb6],
                    *(undefined4 *)(param_2 + lVar2 + 0xb7),*(undefined4 *)(param_2 + lVar2 + 0xbb))
      ;
      FUN_18002cd60(param_1,uVar3,(uint)param_2[lVar2 + 0xbf],*(int *)(param_2 + lVar2 + 0xc0));
      FUN_18002ccd0(*(undefined4 *)(param_2 + lVar2 + 0xca),param_1,uVar3,
                    (int)(char)param_2[lVar2 + 200],(uint)param_2[lVar2 + 0xc9]);
      uVar5 = (ulonglong)(uVar3 + 1);
    } while (uVar3 + 1 < *(uint *)(param_1[1] + 0x33));
  }
  FUN_18000ca48(param_1,*(uint *)(param_2 + 0x5a),*(uint *)(param_2 + 0x5e));
  FUN_18000ca08(param_1,*(undefined4 *)(param_2 + 0x62));
  uVar5 = 0;
  if (*(int *)(param_1[1] + 0x33) != 0) {
    do {
      iVar4 = (int)uVar5;
      FUN_18000cb20(param_1,iVar4,*(uint *)(param_2 + uVar5 * 0x55 + 0xce),
                    *(uint *)(param_2 + uVar5 * 0x55 + 0xd2));
      FUN_18000cac8(param_1,iVar4,*(undefined4 *)(param_2 + uVar5 * 0x55 + 0xd6));
      uVar5 = (ulonglong)(iVar4 + 1U);
    } while (iVar4 + 1U < *(uint *)(param_1[1] + 0x33));
  }
  return;
}

