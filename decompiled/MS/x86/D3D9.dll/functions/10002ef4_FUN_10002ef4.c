/*
 * FUN_10002ef4 at 10002ef4
 * int __stdcall FUN_10002ef4(int param_1, int param_2, int param_3, undefined4 param_4, uint param_5, uint param_6, uint param_7)
 * Address ranges: 10002ef4-10003030
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10002ef4(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
                uint param_7)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int extraout_ECX;
  void *this;
  void *this_00;
  uint extraout_EDX;
  int iVar7;
  
  iVar7 = -0x7789f794;
  uVar3 = FUN_10002684(param_2);
  if (((char)uVar3 != '\0') && ((int)param_5 < 0x11)) {
    iVar7 = -0x7789f795;
    uVar3 = FUN_1000269d(this_00,extraout_ECX);
    if ((char)uVar3 != '\0') {
      iVar7 = (param_7 & 0xff ^ 1) + 0x8876086a;
      puVar4 = FUN_10003685(this,param_2);
      uVar5 = FUN_10002079(param_3);
      uVar5 = FUN_10002825(*(char **)(puVar4 + 0x130),uVar5);
      if (((char)uVar5 != '\0') ||
         (uVar5 = FUN_10002825(*(char **)(puVar4 + 0x138),extraout_EDX), (char)uVar5 != '\0')) {
        if ((param_5 == 0) || ((param_5 == 1 && (param_6 == 0)))) {
LAB_10003026:
          iVar7 = 0;
        }
        else if (*(int *)(DAT_100e0a74 + 2000) == 0) {
          iVar2 = iVar7;
          if (param_5 == 1) {
            puVar6 = &DAT_100e0ef0;
            if (param_2 != 2) {
              puVar6 = &DAT_100e0ee4;
            }
            iVar2 = 0;
            if ((uint)puVar6[param_1 * 8] <= param_6) {
              iVar2 = iVar7;
            }
          }
          iVar7 = iVar2;
          if ((iVar7 != 0) && (param_6 == 0)) {
            cVar1 = puVar4[0x148];
            iVar2 = 0;
            while (cVar1 != '\0') {
              if (puVar4[iVar2 + 0x148] == (char)param_5) {
                uVar5 = 0;
                if (*(uint *)(&DAT_100e150c + param_1 * 0x230) == 0) {
                  return iVar7;
                }
                while (*(uint *)(*(int *)(&DAT_100e1508 + param_1 * 0x230) + uVar5 * 4) !=
                       (param_5 & 0xff)) {
                  uVar5 = uVar5 + 1;
                  if (*(uint *)(&DAT_100e150c + param_1 * 0x230) <= uVar5) {
                    return iVar7;
                  }
                }
                goto LAB_10003026;
              }
              cVar1 = puVar4[iVar2 + 0x149];
              iVar2 = iVar2 + 1;
            }
          }
        }
      }
    }
  }
  return iVar7;
}

