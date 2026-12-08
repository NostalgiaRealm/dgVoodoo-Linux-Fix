/*
 * FUN_10018d10 at 10018d10
 * undefined FUN_10018d10(void)
 * Address ranges: 10018d10-100193fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10018d10(int param_1,undefined1 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  FUN_1001e2e0(param_1,*param_2);
  FUN_1001e360(param_1,param_2[1]);
  FUN_100379e0(param_1,*(undefined4 *)(param_2 + 0x85),*(undefined4 *)(param_2 + 0x89),
               *(undefined4 *)(param_2 + 0x8d),*(undefined4 *)(param_2 + 0x91),
               *(undefined4 *)(param_2 + 0x95),*(undefined4 *)(param_2 + 0x99),
               *(undefined4 *)(param_2 + 0x9d),*(undefined4 *)(param_2 + 0xa1));
  FUN_10037ac0(param_1,*(undefined4 *)(param_2 + 0xad),*(undefined4 *)(param_2 + 0xb1),
               *(undefined4 *)(param_2 + 0xb5),*(undefined4 *)(param_2 + 0xb9),
               *(undefined4 *)(param_2 + 0xbd),*(undefined4 *)(param_2 + 0xc1),
               *(undefined4 *)(param_2 + 0xc5),*(undefined4 *)(param_2 + 0xc9));
  FUN_100377a0(param_1,param_2[2],param_2[3],param_2[6],param_2[4],param_2[5],param_2[7]);
  FUN_10019970(param_1,param_2[0x43]);
  FUN_100199e0(param_1,param_2[0x44]);
  FUN_10019a70(param_1,*(undefined4 *)(param_2 + 0x45));
  FUN_10019c00(param_1,*(undefined4 *)(param_2 + 0x25));
  FUN_10019b60(param_1,*(undefined4 *)(param_2 + 0x39));
  FUN_10019ae0(param_1,*(int *)(param_2 + 0x3d) == 1);
  FUN_10019dc0(param_1,param_2[0x41]);
  FUN_10019e40(param_1,param_2[0x42]);
  FUN_10019ee0(param_1,param_2 + 0x49);
  FUN_1001a040(param_1,*(undefined4 *)(param_2 + 0x72));
  FUN_1001a100(param_1,*(undefined2 *)(param_2 + 0x70));
  FUN_100105a0(param_1,0);
  FUN_10019d50(param_1,*(int *)(param_2 + 0x5a) != 0,*(int *)(param_2 + 0x5e) != 0);
  FUN_100381a0(param_1,param_2[8],param_2[9],param_2[10],param_2[0xb]);
  FUN_10037e60(param_1,param_2[0xc]);
  FUN_10037ef0(param_1,*(undefined4 *)(param_2 + 0xd),param_2[0x11],param_2[0x12]);
  FUN_10037fc0(param_1,param_2[0x13]);
  FUN_10038040(param_1,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
               *(undefined4 *)(param_2 + 0x1c));
  FUN_10038150(param_1,param_2[0x20]);
  FUN_100379a0(param_1,*(undefined4 *)(param_2 + 0x21));
  FUN_1001ef00(param_1,*(undefined4 *)(param_2 + 0x62));
  FUN_1001f120(param_1,param_2[0x66]);
  FUN_1001f080(param_1,param_2[0x67]);
  FUN_1001f330(param_1,*(int *)(param_2 + 0x68) != 0);
  FUN_1001e560(param_1,param_2[0x6d]);
  FUN_1001e5c0(param_1,*(undefined2 *)(param_2 + 0x6e));
  FUN_1001e620(param_1,param_2[0x6c]);
  FUN_10018c50(param_1,param_2[0x59]);
  piVar1 = (int *)(param_1 + 4);
  uVar3 = 0;
  if (*(int *)(*piVar1 + 0x33) != 0) {
    do {
      FUN_10037490(param_1,uVar3,param_2[uVar3 + 0x76]);
      FUN_10036f60(param_1,uVar3,param_2[uVar3 * 0x9d + 0x10e],param_2[uVar3 * 0x9d + 0x10f]);
      FUN_10037080(param_1,uVar3,param_2[uVar3 * 0x9d + 0x110],param_2[uVar3 * 0x9d + 0x111]);
      FUN_10037000(*(undefined4 *)(param_2 + uVar3 * 0x9d + 0x16b),param_1,uVar3);
      iVar2 = uVar3 + 2;
      FUN_10037ba0(param_1,uVar3,*(undefined4 *)(param_2 + iVar2 * 0x9d),
                   *(undefined4 *)(param_2 + 4 + iVar2 * 0x9d),
                   *(undefined4 *)(param_2 + 8 + iVar2 * 0x9d),
                   *(undefined4 *)(param_2 + 0xc + iVar2 * 0x9d),
                   *(undefined4 *)(param_2 + iVar2 * 0x9d + 0x10),
                   *(undefined4 *)((int)(param_2 + 0x14) + iVar2 * 0x9d),
                   *(undefined4 *)((int)(param_2 + 0x18) + iVar2 * 0x9d));
      FUN_10037ca0(param_1,uVar3,*(undefined4 *)(param_2 + uVar3 * 0x9d + 0x112),
                   *(undefined4 *)(param_2 + uVar3 * 0x9d + 0x116),
                   *(undefined4 *)(param_2 + uVar3 * 0x9d + 0x11a),
                   *(undefined4 *)(param_2 + uVar3 * 0x9d + 0x11e),
                   *(undefined4 *)(param_2 + uVar3 * 0x9d + 0x122),
                   *(undefined4 *)(param_2 + uVar3 * 0x9d + 0x126),
                   *(undefined4 *)(param_2 + uVar3 * 0x9d + 0x12a));
      FUN_100375f0(param_1,uVar3,param_2[uVar3 * 0x9d + 0x166],
                   *(undefined4 *)(param_2 + uVar3 * 0x9d + 0x167));
      FUN_10037530(*(undefined4 *)(param_2 + uVar3 * 0x9d + 0x171),param_1,uVar3,
                   param_2[uVar3 * 0x9d + 0x16f],param_2[uVar3 * 0x9d + 0x170]);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(*piVar1 + 0x33));
  }
  FUN_100109b0(param_1,*(undefined4 *)(param_2 + 0x79),*(undefined4 *)(param_2 + 0x7d));
  FUN_10010930(param_1,*(undefined4 *)(param_2 + 0x81));
  uVar3 = 0;
  if (*(int *)(*piVar1 + 0x33) != 0) {
    do {
      FUN_10010b20(param_1,uVar3,*(undefined4 *)(param_2 + uVar3 * 0x9d + 0x175),
                   *(undefined4 *)(param_2 + uVar3 * 0x9d + 0x179));
      FUN_10010a90(param_1,uVar3,*(undefined4 *)(param_2 + uVar3 * 0x9d + 0x17d));
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(*piVar1 + 0x33));
  }
  return;
}

