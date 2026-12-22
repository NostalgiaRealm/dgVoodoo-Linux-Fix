/*
 * FUN_1800118e0 at 1800118e0
 * undefined __fastcall FUN_1800118e0(longlong * param_1, byte * param_2)
 * Address ranges: 1800118e0-180011be2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800118e0(longlong *param_1,byte *param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  FUN_180014d50(param_1,(uint)*param_2);
  FUN_180014d94(param_1,(uint)param_2[1]);
  FUN_1800121ac(param_1,(uint)param_2[0x66],(uint)param_2[0x67],(uint)param_2[0x68],
                (uint)param_2[0x69],*(undefined4 *)(param_2 + 0x6a),param_2[0x1ae]);
  FUN_180012218(param_1,(uint)param_2[0x6e],(uint)param_2[0x6f],(uint)param_2[0x70],
                (uint)param_2[0x71],*(undefined4 *)(param_2 + 0x72));
  FUN_180011e50(param_1,(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5]);
  FUN_180011f64(param_1,(uint)param_2[0x24]);
  FUN_180011f94(param_1,param_2[0x25]);
  FUN_180011fe0(param_1,*(int *)(param_2 + 0x26));
  FUN_1800120b4(param_1,*(uint *)(param_2 + 6));
  FUN_180012058(param_1,*(uint *)(param_2 + 0x1a));
  FUN_180012018(param_1,*(int *)(param_2 + 0x1e) == 1);
  FUN_180012330(param_1,(uint)param_2[0x22]);
  FUN_180012374(param_1,(uint)param_2[0x23]);
  FUN_1800123c0(param_1,(int *)(param_2 + 0x2a));
  FUN_180012470(param_1,*(uint *)(param_2 + 0x53));
  FUN_1800124fc(param_1,(uint)*(ushort *)(param_2 + 0x51));
  FUN_18000a298(param_1);
  FUN_180012290(param_1,*(int *)(param_2 + 0x3b) != 0,*(int *)(param_2 + 0x3f) != 0);
  FUN_1800155d8(param_1,(ushort)*(undefined4 *)(param_2 + 0x43));
  FUN_1800156d4(param_1,(uint)param_2[0x47]);
  FUN_180015684(param_1,(uint)param_2[0x48]);
  FUN_1800157b4(param_1,*(int *)(param_2 + 0x49) != 0);
  FUN_180014eb8((longlong)param_1,param_2[0x4e]);
  FUN_180014ef4((longlong)param_1,*(ushort *)(param_2 + 0x4f));
  FUN_180014f30((longlong)param_1,(uint)param_2[0x4d]);
  FUN_18001187c(param_1,(uint)param_2[0x3a]);
  uVar3 = 0;
  while (uVar2 = (uint)uVar3, uVar2 < *(uint *)(param_1[1] + 0x33)) {
    FUN_180027de4(param_1,uVar2,(uint)param_2[uVar3 + 0x57]);
    lVar1 = uVar3 * 0x55;
    FUN_180027c68(param_1,uVar2,(uint)param_2[lVar1 + 0xaf],(uint)param_2[lVar1 + 0xb0]);
    FUN_180027d04(param_1,uVar2,(uint)param_2[lVar1 + 0xb1],(uint)param_2[lVar1 + 0xb2]);
    FUN_180027cbc(param_1,uVar2,*(undefined4 *)(param_2 + lVar1 + 0xc4));
    FUN_180027e30(param_1,uVar2,(uint)param_2[lVar1 + 0xb3],(uint)param_2[lVar1 + 0xb4],
                  (uint)param_2[lVar1 + 0xb5],(uint)param_2[lVar1 + 0xb6],
                  *(undefined4 *)(param_2 + lVar1 + 0xb7),*(undefined4 *)(param_2 + lVar1 + 0xbb));
    FUN_180027fac(param_1,uVar2,(uint)param_2[lVar1 + 0xbf],*(int *)(param_2 + lVar1 + 0xc0));
    FUN_180027f30(param_1,uVar2,(int)(char)param_2[lVar1 + 200],param_2[lVar1 + 0xc9],
                  *(undefined4 *)(param_2 + lVar1 + 0xca));
    uVar3 = (ulonglong)(uVar2 + 1);
  }
  FUN_18000a4d8(param_1,*(uint *)(param_2 + 0x5a),*(uint *)(param_2 + 0x5e));
  FUN_18000a4a0(param_1,*(undefined4 *)(param_2 + 0x62));
  uVar3 = 0;
  while (uVar2 = (uint)uVar3, uVar2 < *(uint *)(param_1[1] + 0x33)) {
    lVar1 = uVar3 * 0x55;
    FUN_18000a5b4(param_1,uVar2,*(uint *)(param_2 + lVar1 + 0xce),*(uint *)(param_2 + lVar1 + 0xd2))
    ;
    FUN_18000a564(param_1,uVar2,*(undefined4 *)(param_2 + lVar1 + 0xd6));
    uVar3 = (ulonglong)(uVar2 + 1);
  }
  return;
}

