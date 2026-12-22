/*
 * FUN_180017d80 at 180017d80
 * undefined8 __fastcall FUN_180017d80(longlong param_1, uint * param_2, uint * param_3)
 * Address ranges: 180017d80-180017f61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180017d80(longlong param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  uint *puVar7;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  
  puVar1 = (uint *)(param_1 + 0x148);
  FUN_18005f9f0((undefined1 *)puVar1,0,0xa10);
  lVar8 = 0;
  do {
    lVar9 = lVar8 + 1;
    *(undefined8 *)(param_1 + 0x208 + lVar8 * 0x170) =
         *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3330);
    *(ulonglong *)(param_1 + 0x210 + lVar8 * 0x170) =
         (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338) * 0x1b00 +
         *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330) + 0x900;
    puVar1[lVar8 * 0x5c] = *(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338);
    lVar8 = lVar9;
  } while (lVar9 != 7);
  uVar4 = FUN_180021dc0(puVar1,param_2,'\0');
  if ((char)uVar4 != '\0') {
    uVar5 = FUN_180021dc0((uint *)(param_1 + 0x2b8),param_2,'\0');
    if ((char)uVar5 != '\0') {
      puVar2 = (uint *)(param_1 + 0x428);
      bVar10 = *(int *)(*(longlong *)(param_1 + 0x140) + 0xdc) == 2;
      if (bVar10) {
        param_2 = param_3;
      }
      puVar7 = puVar2;
      uVar5 = FUN_180021dc0(puVar2,param_2,bVar10);
      if ((char)uVar5 != '\0') {
        cVar3 = FUN_180046c00(puVar7,DAT_18006c9d0,0x17,0x18006b278,param_1 + 0xb58);
        if (cVar3 != '\0') {
          cVar3 = FUN_180046c00(puVar7,DAT_18006c9d0,3,0x18006b270,param_1 + 0xc10);
          if (cVar3 != '\0') {
            lVar8 = *(longlong *)(param_1 + 0x140);
            puVar6 = FUN_180043518(-(ulonglong)(*(longlong *)(lVar8 + 0x3330) != 0) &
                                   *(longlong *)(lVar8 + 0x3330) + 0x6d0U,
                                   *(undefined4 *)(lVar8 + 0x3338),
                                   *(longlong *)(lVar8 + 0x3340) + 0x15f0,0x4000,0);
            *(undefined8 **)(param_1 + 0xc28) = puVar6;
            if (puVar6 != (undefined8 *)0x0) {
              *(undefined4 *)(param_1 + 0xc30) = 0;
              DAT_18006ca60 = param_1;
              return CONCAT71((int7)((ulonglong)puVar6 >> 8),1);
            }
          }
          FUN_18001580c(param_1);
        }
        FUN_180021f84((longlong)puVar2);
      }
      FUN_180021f84(param_1 + 0x2b8);
    }
    uVar4 = FUN_180021f84((longlong)puVar1);
  }
  return uVar4 & 0xffffffffffffff00;
}

