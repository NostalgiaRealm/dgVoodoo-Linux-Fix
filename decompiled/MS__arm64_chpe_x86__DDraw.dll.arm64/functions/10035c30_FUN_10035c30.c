/*
 * FUN_10035c30 at 10035c30
 * undefined FUN_10035c30(void)
 * Address ranges: 10035c30-10035d5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035c30(int param_1,int param_2,int param_3,undefined4 param_4)

{
  param_2 = param_2 * 0x2c;
  *(uint *)(param_1 + 0xce60) = (uint)(byte)(&DAT_100ca79c)[param_2];
  *(uint *)(param_1 + 0xce64) = (uint)(byte)(&DAT_100ca79e)[param_2];
  *(uint *)(param_1 + 0xce68) = (uint)(byte)(&DAT_100ca7a0)[param_2];
  *(uint *)(param_1 + 0xce6c) = (uint)(byte)(&DAT_100ca7a2)[param_2];
  *(uint *)(param_1 + 0xce70) = (uint)(byte)(&DAT_100ca79d)[param_2];
  *(uint *)(param_1 + 0xce74) = (uint)(byte)(&DAT_100ca79f)[param_2];
  *(uint *)(param_1 + 0xce78) = (uint)(byte)(&DAT_100ca7a1)[param_2];
  *(uint *)(param_1 + 0xce7c) = (uint)(byte)(&DAT_100ca7a3)[param_2];
  *(uint *)(param_1 + 0xce80) = 8 - (uint)(byte)(&DAT_100ca79c)[param_2];
  *(uint *)(param_1 + 0xce84) = 8 - (uint)(byte)(&DAT_100ca79e)[param_2];
  *(uint *)(param_1 + 0xce88) = 8 - (uint)(byte)(&DAT_100ca7a0)[param_2];
  *(uint *)(param_1 + 0xce8c) = 8 - (uint)(byte)(&DAT_100ca7a2)[param_2];
  *(undefined4 *)(param_1 + 0xce90) = *(undefined4 *)(&DAT_100ca7a4 + param_2);
  *(uint *)(param_1 + 0xcef0) = (uint)(byte)(&DAT_100ca7a8)[param_2];
  *(uint *)(param_1 + 0xcef4) = (uint)(byte)(&DAT_100ca7a9)[param_2];
  *(uint *)(param_1 + 0xcef8) = (uint)(byte)(&DAT_100ca7aa)[param_2];
  *(uint *)(param_1 + 0xcefc) = (uint)(byte)(&DAT_100ca7ab)[param_2];
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0xcedc) = param_4;
    *(undefined4 *)(param_1 + 0xcee0) = 0x3d000000;
    if (param_3 - 0x17U < 2) {
      *(undefined4 *)(param_1 + 0xcee8) = 0x3ff;
      *(undefined4 *)(param_1 + 0xcee4) = 0x447fc000;
      *(undefined4 *)(param_1 + 0xcef0) = 0x3ff;
      *(undefined4 *)(param_1 + 0xcef4) = 0x3ff;
      *(undefined4 *)(param_1 + 0xcef8) = 0x3ff;
      *(undefined4 *)(param_1 + 0xcefc) = 3;
    }
    else if ((param_3 - 9U & 0xfffffffd) == 0) {
      *(undefined4 *)(param_1 + 0xcee8) = 0xffff;
      *(undefined4 *)(param_1 + 0xcef0) = 0xffff;
      *(undefined4 *)(param_1 + 0xcef4) = 0xffff;
      *(undefined4 *)(param_1 + 0xcee4) = 0x477fff00;
      *(undefined4 *)(param_1 + 0xcef8) = 0xffff;
      *(undefined4 *)(param_1 + 0xcefc) = 0xffff;
    }
    else {
      *(undefined4 *)(param_1 + 0xcee8) = 0xff;
      *(undefined4 *)(param_1 + 0xcee4) = 0x437f0000;
    }
  }
  return;
}

