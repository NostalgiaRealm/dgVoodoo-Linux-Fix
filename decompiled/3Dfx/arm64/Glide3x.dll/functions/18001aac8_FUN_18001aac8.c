/*
 * FUN_18001aac8 at 18001aac8
 * undefined8 __cdecl FUN_18001aac8(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 18001aac8-18001aad3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18001aac8(longlong param_1,uint *param_2,uint *param_3)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  FUN_180063db8((undefined1 *)(param_1 + 0x148),0,0xa10);
  lVar7 = 0;
  do {
    lVar9 = param_1 + lVar7 * 0x170;
    *(undefined8 *)(lVar9 + 0x208) = *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3330);
    lVar1 = lVar7 * 0x170;
    lVar7 = lVar7 + 1;
    *(ulonglong *)(lVar9 + 0x210) =
         *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330) +
         (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338) * 0x1b00 + 0x900;
    *(undefined4 *)(param_1 + lVar1 + 0x148) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3338);
  } while (lVar7 != 7);
  uVar4 = FUN_180025e08((uint *)(param_1 + 0x148),param_2,0);
  if ((uVar4 & 1) != 0) {
    uVar4 = FUN_180025e08((uint *)(param_1 + 0x2b8),param_2,0);
    if ((uVar4 & 1) != 0) {
      bVar2 = *(int *)(*(longlong *)(param_1 + 0x140) + 0xdc) == 2;
      if (!bVar2) {
        param_3 = param_2;
      }
      uVar4 = FUN_180025e08((uint *)(param_1 + 0x428),param_3,bVar2);
      if ((uVar4 & 1) != 0) {
        lVar7 = param_1 + 0xb58;
        uVar3 = FUN_18004aff0(uVar4,DAT_18006e9c0,0x17,0x18006d240,lVar7);
        if ((uVar3 & 1) != 0) {
          lVar1 = param_1 + 0xc10;
          uVar3 = FUN_18004aff0((ulonglong)uVar3,DAT_18006e9c0,3,0x18006d230,lVar1);
          if ((uVar3 & 1) == 0) {
            lVar9 = 0;
            do {
              FUN_1800466c8((longlong *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1a18),
                            *(longlong *)(lVar1 + lVar9 * 8));
              lVar9 = lVar9 + 1;
            } while (lVar9 != 3);
            lVar9 = 0;
            do {
              uVar5 = FUN_1800466c8((longlong *)
                                    (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1a18
                                    ),*(longlong *)(lVar7 + lVar9 * 8));
              lVar9 = lVar9 + 1;
            } while (lVar9 != 0x17);
          }
          else {
            lVar8 = *(longlong *)(param_1 + 0x140);
            lVar9 = 0;
            if (*(longlong *)(lVar8 + 0x3330) != 0) {
              lVar9 = *(longlong *)(lVar8 + 0x3330) + 0x6d0;
            }
            puVar6 = FUN_180047048(lVar9,*(undefined4 *)(lVar8 + 0x3338),
                                   *(longlong *)(lVar8 + 0x3340) + 0x15f0,0x4000,0);
            *(undefined8 **)(param_1 + 0xc28) = puVar6;
            if (puVar6 != (undefined8 *)0x0) {
              *(undefined4 *)(param_1 + 0xc30) = 0;
              DAT_18006ea50 = param_1;
              return 1;
            }
            lVar9 = 0;
            do {
              FUN_1800466c8((longlong *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1a18),
                            *(longlong *)(lVar1 + lVar9 * 8));
              lVar9 = lVar9 + 1;
            } while (lVar9 != 3);
            lVar9 = 0;
            do {
              uVar5 = FUN_1800466c8((longlong *)
                                    (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1a18
                                    ),*(longlong *)(lVar7 + lVar9 * 8));
              lVar9 = lVar9 + 1;
            } while (lVar9 != 0x17);
          }
          uVar5 = FUN_18004b158(uVar5,3,lVar1);
          FUN_18004b158(uVar5,0x17,lVar7);
        }
        FUN_180026158(param_1 + 0x428);
      }
      FUN_180026158(param_1 + 0x2b8);
    }
    FUN_180026158(param_1 + 0x148);
  }
  return 0;
}

