/*
 * FUN_10007a50 at 10007a50
 * undefined FUN_10007a50(void)
 * Address ranges: 10007a50-10007bf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10007a50(int param_1,uint param_2,uint param_3,int param_4,uint param_5,undefined4 *param_6,
            uint *param_7,uint *param_8)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined1 auStack_f8 [12];
  uint local_ec;
  
  iVar1 = *(int *)(param_1 + 0xacc);
  uVar3 = FUN_10003450(iVar1,*(int *)(param_1 + 0xb04));
  if ((((uVar3 & 1) != 0) && ((param_3 & 0xfffffc07) == 0)) && (param_5 < 4)) {
    uVar4 = 0;
    do {
      if (*(int *)(param_1 + 0xb1c) == (&DAT_10149f10)[uVar4]) {
        uVar2 = FUN_10002ed0(*(int *)(param_1 + 0xb1c));
        uVar3 = FUN_100034e0((&PTR_DAT_101553a8)[*(int *)(iVar1 + 8) * 0x4d],uVar2);
        if ((uVar3 & 1) == 0) {
          return 0x8876086c;
        }
        if (param_5 == 3 && param_3 != 0) {
          return 0x8876086c;
        }
        if ((param_5 == 1) && ((param_3 >> 9 & 1) != 0)) {
          return 0x8876086c;
        }
        if (param_2 == 0) {
          return 0x8876086c;
        }
        if (param_6 != (undefined4 *)0x0) {
          if (((param_3 >> 4 & 1) != 0) && ((*(uint *)(param_1 + 0xb0c) >> 6 & 1) != 0)) {
            return 0x8876086c;
          }
          *param_6 = 0;
          *param_8 = 0;
          *param_7 = 0;
          if (((param_5 == 0) && (*(int *)(param_1 + 0xb04) == 1)) &&
             (*param_8 = param_2,
             (ulonglong)(&DAT_101589c0)[*(int *)(param_1 + 0xb2c) * 0x46] < (ulonglong)param_2)) {
            return 0x8876017c;
          }
          if (param_4 == 0) {
            return 0;
          }
          uVar3 = FUN_1008a200(param_4,1,auStack_f8);
          if ((uVar3 & 1) != 0) {
            *param_7 = local_ec;
            if (param_2 < local_ec) {
              return 0x8876086c;
            }
            return 0;
          }
          return 0;
        }
        return 0x8876086c;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x2a);
  }
  return 0x8876086c;
}

