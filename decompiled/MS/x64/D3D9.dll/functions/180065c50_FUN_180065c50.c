/*
 * FUN_180065c50 at 180065c50
 * undefined1 __fastcall FUN_180065c50(undefined8 param_1, longlong param_2, uint param_3, int param_4, int param_5, byte param_6)
 * Address ranges: 180065c50-180065d06
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_180065c50(undefined8 param_1,longlong param_2,uint param_3,int param_4,int param_5,byte param_6)

{
  int iVar1;
  ulonglong uVar2;
  undefined1 uVar3;
  bool bVar4;
  
  uVar3 = 0;
  if (param_4 != -1) {
    if ((param_5 == 2) || (bVar4 = false, param_5 == 1)) {
      bVar4 = *(ushort *)(param_2 + 4 + (longlong)param_4 * 0x10) ==
              (ushort)((ushort)param_6 << 8 | 0x30);
    }
    if (((param_5 == 3) &&
        (*(ushort *)(param_2 + 6 + (longlong)param_4 * 0x10) ==
         (ushort)((ushort)param_6 << 8 | 0x30))) || (bVar4)) {
      if ((param_3 & (1 << ((byte)param_4 & 0x1f)) - 1U) == 0) {
        uVar3 = 1;
      }
      else {
        uVar2 = 0;
        while( true ) {
          iVar1 = (int)uVar2;
          if (param_4 <= iVar1) break;
          if ((*(byte *)(param_2 + uVar2 * 0x10) & 0xf0) == 0x10) {
            return 0;
          }
          uVar2 = (ulonglong)(iVar1 + 1);
        }
        if (iVar1 == param_4) {
          *(undefined2 *)(param_2 + uVar2 * 0x10) = 0;
        }
      }
    }
  }
  return uVar3;
}

