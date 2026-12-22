/*
 * FUN_18021b0c0 at 18021b0c0
 * undefined FUN_18021b0c0(void)
 * Address ranges: 18021b0c0-18021b0d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_18021b0c0(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  byte bVar11;
  longlong lVar12;
  code *extraout_x11;
  code *extraout_x11_00;
  uint auStack_50 [2];
  longlong alStack_48 [2];
  undefined1 auStack_38 [8];
  short sStack_30;
  
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  if (*(longlong *)(param_1 + 0xa0) != 0) {
    alStack_48[0] = 0;
    alStack_48[1] = 0;
    uVar7 = thunk_FUN_18021d0bc();
    iVar6 = thunk_FUN_18021d0d0(uVar7,alStack_48 + 1,alStack_48);
    if (iVar6 != 0) {
      uVar7 = thunk_FUN_18021cfb8();
      iVar6 = thunk_FUN_18021d184(uVar7,auStack_38);
      if ((iVar6 != 0) && (alStack_48[0] != 0)) {
        auStack_50[0] = 0;
        thunk_FUN_18021d0bc();
        puVar5 = __hybrid_os_arm64x_dispatch_icall;
        (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
        (*extraout_x11)(0,0,auStack_50);
        auStack_50[0] = auStack_50[0] >> 5;
        if (auStack_50[0] != 0) {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = CONCAT44(0,auStack_50[0]);
          lVar12 = CONCAT44(0,auStack_50[0]) << 5;
          if (SUB168(auVar4 * ZEXT816(0x20),8) != 0) {
            lVar12 = -1;
          }
          lVar12 = FUN_18021c090(lVar12);
          if (lVar12 != 0) {
            thunk_FUN_18021d0bc();
            uVar9 = auStack_50[0];
            (*(code *)puVar5)(0x18021e000);
            iVar6 = (*extraout_x11_00)(lVar12,uVar9 << 5,auStack_50);
            if (iVar6 != 0) {
              bVar11 = 0;
              auStack_50[0] = auStack_50[0] >> 5;
              uVar10 = 0;
              if (auStack_50[0] != 0) {
                do {
                  lVar1 = lVar12 + uVar10 * 0x20;
                  if ((*(short *)(lVar1 + 0xc) == sStack_30) &&
                     (bVar3 = *(byte *)(lVar1 + 0x12), bVar11 <= bVar3)) {
                    bVar11 = bVar3;
                  }
                  uVar9 = (int)uVar10 + 1;
                  uVar10 = (ulonglong)uVar9;
                } while (uVar9 < auStack_50[0]);
              }
              uVar10 = 0;
              if (auStack_50[0] != 0) {
                do {
                  if (*(short *)(lVar12 + 0xc + uVar10 * 0x20) == sStack_30) {
                    lVar1 = lVar12 + uVar10 * 0x20;
                    uVar8 = 1L << ((ulonglong)*(byte *)(lVar1 + 0xe) & 0x3f);
                    uVar2 = uVar8;
                    if (bVar11 <= *(byte *)(lVar1 + 0x12)) {
                      uVar2 = 0;
                    }
                    *(ulonglong *)(param_1 + 0xa8) = uVar2 | *(ulonglong *)(param_1 + 0xa8);
                    *(ulonglong *)(param_1 + 0xb0) = *(ulonglong *)(param_1 + 0xb0) | uVar8;
                  }
                  uVar9 = (int)uVar10 + 1;
                  uVar10 = (ulonglong)uVar9;
                } while (uVar9 < auStack_50[0]);
              }
            }
          }
          FUN_18021c0c0(lVar12,0x20);
        }
      }
    }
  }
  return;
}

