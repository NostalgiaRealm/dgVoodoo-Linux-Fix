/*
 * FUN_18000b388 at 18000b388
 * undefined FUN_18000b388(void)
 * Address ranges: 18000b388-18000b493
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000b388(longlong param_1,longlong param_2,int *param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  byte bVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  char cVar8;
  char cVar10;
  char cVar11;
  undefined4 uVar9;
  char cVar12;
  
  param_3[0] = 0;
  param_3[1] = 0;
  uVar7 = 0;
  if (*(int *)(param_2 + 8) != 0) {
    do {
      uVar6 = (ulonglong)*(byte *)(param_2 + 0x214 + uVar7);
      param_3[uVar7 * 2 + 2] = -1;
      lVar2 = param_2 + uVar6 * 8;
      lVar3 = param_2 + uVar6 * 8;
      if ((*(char *)(lVar2 + 0x14) == '\0') &&
         (uVar1 = (uint)*(byte *)(lVar2 + 0x16) + (uint)*(byte *)(lVar2 + 0x17) * 4,
         (uint)param_3[1] < uVar1)) {
        param_3[1] = uVar1;
      }
      bVar4 = *(byte *)(lVar3 + 0x19);
      uVar6 = 0;
      do {
        uVar9 = *(undefined4 *)(param_1 + uVar6 * 4);
        cVar8 = -(bVar4 <= (byte)uVar9);
        cVar10 = -(bVar4 <= (byte)((uint)uVar9 >> 8));
        cVar11 = -(bVar4 <= (byte)((uint)uVar9 >> 0x10));
        cVar12 = -(bVar4 <= (byte)((uint)uVar9 >> 0x18));
        if (CONCAT13(cVar12,CONCAT12(cVar11,CONCAT11(cVar10,cVar8))) != 0) {
          uVar5 = *(undefined1 *)(lVar2 + 0x18);
          *(char *)((longlong)param_3 + uVar7 * 8 + 0xd) = (char)uVar6;
          *(undefined1 *)(param_3 + uVar7 * 2 + 3) = uVar5;
          *(char *)((longlong)param_3 + uVar7 * 8 + 0xe) =
               cVar8 != '\0' | (cVar11 != '\0') << 2 | (cVar12 != '\0') << 3 | (cVar10 != '\0') << 1
          ;
          param_3[uVar7 * 2 + 2] = (uint)*(byte *)(lVar3 + 0x17);
          break;
        }
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar1;
      } while (uVar1 < 0xc);
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar1;
      *param_3 = *param_3 + 1;
    } while (uVar1 < *(uint *)(param_2 + 8));
  }
  return;
}

