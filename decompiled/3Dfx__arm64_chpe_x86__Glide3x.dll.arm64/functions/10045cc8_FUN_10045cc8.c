/*
 * FUN_10045cc8 at 10045cc8
 * undefined FUN_10045cc8(void)
 * Address ranges: 10045cc8-10045f2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_10045cc8(int param_1,ushort param_2,ushort param_3,ushort param_4,ushort param_5,
                   ushort param_6,undefined1 param_7,undefined4 param_8)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  ushort uVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  if ((param_2 >> 0xe & 1) != 0) {
    uVar4 = param_3 & 0x10ff;
    if ((param_3 & 0xf0) != 0x80 && (param_3 & 0xf0) != 0xf0 ||
        ((param_6 & 0x10ff) == uVar4 || ((param_4 & 0x10ff) == uVar4 || (param_5 & 0x10ff) == uVar4)
        )) {
      param_3 = FUN_10045b00(param_1,param_4,param_5,param_6,0,param_7,0);
    }
    FUN_100453f0(param_1,param_3,1);
    FUN_10045570(param_1,0,param_2,0xff,0,0);
    piVar1 = (int *)(param_1 + 0x174);
    piVar1[0] = 5;
    piVar1[1] = 0x4006;
    uVar7 = 0x3f008081;
    if ((param_2 & 0x2000) != 0) {
      uVar7 = 0x43000000;
    }
    piVar2 = (int *)(param_1 + 0x154);
    piVar3 = (int *)(param_1 + 0x134);
    *(undefined4 *)(param_1 + 0x188) = uVar7;
    *(undefined4 *)(param_1 + 0x184) = uVar7;
    *(undefined4 *)(param_1 + 0x180) = uVar7;
    *(undefined4 *)(param_1 + 0x17c) = uVar7;
    uVar6 = 0x31;
    if ((param_2 & 0xf00) != 0x100) {
      uVar6 = 0x1d;
    }
    FUN_1007b4b0(param_8,(*piVar3 + *piVar2) * 0x1000000 + 0x6000000U & 0x7f000000 | uVar6,piVar3,
                 piVar2,piVar1,0);
    FUN_100453f0(param_1,param_3,param_7);
    FUN_10045570(param_1,0,param_3,0,0,0);
    uVar5 = FUN_10045c40(param_1,param_3,0xa4);
    FUN_10045570(param_1,1,0x50,uVar5,0,0);
    uVar5 = FUN_10045c40(param_1,param_3,0xa4);
    FUN_10045570(param_1,2,0x40,uVar5,0,0);
    FUN_1007b4b0(param_8,(*(int *)(param_1 + 0x194) + *piVar1 + *piVar2 + *piVar3) * 0x1000000 +
                         0x1000000U & 0x7f000000 | 0x37,piVar3,piVar2,piVar1,
                 (int *)(param_1 + 0x194));
    param_2 = param_3 | 0x2000;
  }
  return param_2;
}

