/*
 * FUN_1008d120 at 1008d120
 * undefined FUN_1008d120(void)
 * Address ranges: 1008d120-1008d1f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1008d120(undefined8 param_1,int param_2,uint param_3,uint param_4,int param_5,short param_6)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = 0;
  if (param_4 != 0xffffffff) {
    if ((param_5 == 2) || (bVar1 = false, param_5 == 1)) {
      iVar3 = param_4 * 0x10;
      bVar1 = *(ushort *)(iVar3 + param_2 + 4) == (ushort)(param_6 << 8 | 0x30U);
    }
    else {
      iVar3 = param_4 << 4;
    }
    if ((param_5 == 3) && (*(ushort *)(iVar3 + param_2 + 6) == (ushort)(param_6 << 8 | 0x30U))) {
      bVar1 = true;
    }
    if (bVar1) {
      if (((1 << (ulonglong)(param_4 & 0x1f)) - 1U & param_3) == 0) {
        uVar2 = 1;
      }
      else {
        uVar4 = 0;
        if (0 < (int)param_4) {
          do {
            if ((*(ushort *)(param_2 + uVar4 * 0x10) & 0xf0) == 0x10) {
              return 0;
            }
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 < (int)param_4);
        }
        if (uVar4 == param_4) {
          *(undefined2 *)(param_2 + uVar4 * 0x10) = 0;
        }
      }
    }
  }
  return uVar2;
}

