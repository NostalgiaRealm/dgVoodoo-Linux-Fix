/*
 * FUN_1800123c8 at 1800123c8
 * undefined __fastcall FUN_1800123c8(longlong * param_1, byte * param_2)
 * Address ranges: 1800123c8-1800126dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800123c8(longlong *param_1,byte *param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  FUN_1800158a8(param_1,(uint)*param_2);
  FUN_1800158ec(param_1,(uint)param_2[1]);
  FUN_180012ca8(param_1,(uint)param_2[0x66],(uint)param_2[0x67],(uint)param_2[0x68],
                (uint)param_2[0x69],*(undefined4 *)(param_2 + 0x6a),param_2[0x1ae]);
  FUN_180012d14(param_1,(uint)param_2[0x6e],(uint)param_2[0x6f],(uint)param_2[0x70],
                (uint)param_2[0x71],*(undefined4 *)(param_2 + 0x72));
  FUN_18001294c(param_1,(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5]);
  FUN_180012a60(param_1,(uint)param_2[0x24]);
  FUN_180012a90(param_1,param_2[0x25]);
  FUN_180012adc(param_1,*(int *)(param_2 + 0x26));
  FUN_180012bb0(param_1,*(uint *)(param_2 + 6));
  FUN_180012b54(param_1,*(uint *)(param_2 + 0x1a));
  FUN_180012b14(param_1,*(int *)(param_2 + 0x1e) == 1);
  FUN_180012e2c(param_1,(uint)param_2[0x22]);
  FUN_180012e70(param_1,(uint)param_2[0x23]);
  FUN_180012ebc(param_1,(int *)(param_2 + 0x2a));
  FUN_180012f6c(param_1,*(uint *)(param_2 + 0x53));
  FUN_180012ff8(param_1,(uint)*(ushort *)(param_2 + 0x51));
  FUN_18000a658(param_1);
  FUN_180012d8c(param_1,*(int *)(param_2 + 0x3b) != 0,*(int *)(param_2 + 0x3f) != 0);
  FUN_180016134(param_1,(ushort)*(undefined4 *)(param_2 + 0x43));
  FUN_180016230(param_1,(uint)param_2[0x47]);
  FUN_1800161e0(param_1,(uint)param_2[0x48]);
  FUN_180016310(param_1,*(int *)(param_2 + 0x49) != 0);
  FUN_180015a10((longlong)param_1,param_2[0x4e]);
  FUN_180015a4c((longlong)param_1,*(ushort *)(param_2 + 0x4f));
  FUN_180015a88((longlong)param_1,(uint)param_2[0x4d]);
  FUN_180012364(param_1,(uint)param_2[0x3a]);
  uVar3 = 0;
  if (*(int *)(param_1[1] + 0x33) != 0) {
    do {
      uVar2 = (uint)uVar3;
      FUN_180028d54(param_1,uVar2,(uint)param_2[uVar3 + 0x57]);
      lVar1 = uVar3 * 0x55;
      FUN_180028bd8(param_1,uVar2,(uint)param_2[lVar1 + 0xaf],(uint)param_2[lVar1 + 0xb0]);
      FUN_180028c74(param_1,uVar2,(uint)param_2[lVar1 + 0xb1],(uint)param_2[lVar1 + 0xb2]);
      FUN_180028c2c(param_1,uVar2,*(undefined4 *)(param_2 + lVar1 + 0xc4));
      FUN_180028da0(param_1,uVar2,(uint)param_2[lVar1 + 0xb3],(uint)param_2[lVar1 + 0xb4],
                    (uint)param_2[lVar1 + 0xb5],(uint)param_2[lVar1 + 0xb6],
                    *(undefined4 *)(param_2 + lVar1 + 0xb7),*(undefined4 *)(param_2 + lVar1 + 0xbb))
      ;
      FUN_180028f18(param_1,uVar2,(uint)param_2[lVar1 + 0xbf],*(int *)(param_2 + lVar1 + 0xc0));
      FUN_180028e9c(param_1,uVar2,(int)(char)param_2[lVar1 + 200],param_2[lVar1 + 0xc9],
                    *(undefined4 *)(param_2 + lVar1 + 0xca));
      uVar3 = (ulonglong)(uVar2 + 1);
    } while (uVar2 + 1 < *(uint *)(param_1[1] + 0x33));
  }
  FUN_18000a898(param_1,*(uint *)(param_2 + 0x5a),*(uint *)(param_2 + 0x5e));
  FUN_18000a860(param_1,*(undefined4 *)(param_2 + 0x62));
  uVar2 = 0;
  if (*(int *)(param_1[1] + 0x33) != 0) {
    do {
      lVar1 = (ulonglong)uVar2 * 0x55;
      FUN_18000a974(param_1,uVar2,*(uint *)(param_2 + lVar1 + 0xce),
                    *(uint *)(param_2 + lVar1 + 0xd2));
      FUN_18000a924(param_1,uVar2,*(undefined4 *)(param_2 + lVar1 + 0xd6));
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1[1] + 0x33));
  }
  return;
}

