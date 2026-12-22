/*
 * FUN_18021b0d8 at 18021b0d8
 * undefined FUN_18021b0d8(void)
 * Address ranges: 18021b0d8-18021b263
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021b0d8(longlong param_1)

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
  uint in_stack_00000010;
  longlong lStack0000000000000018;
  undefined8 uStack0000000000000020;
  short in_stack_00000030;
  
  lStack0000000000000018 = 0;
  uStack0000000000000020 = 0;
  uVar7 = thunk_FUN_18021d0bc();
  iVar6 = thunk_FUN_18021d0d0(uVar7,&stack0x00000020,&stack0x00000018);
  if (iVar6 != 0) {
    uVar7 = thunk_FUN_18021cfb8();
    iVar6 = thunk_FUN_18021d184(uVar7,&stack0x00000028);
    if ((iVar6 != 0) && (lStack0000000000000018 != 0)) {
      in_stack_00000010 = 0;
      thunk_FUN_18021d0bc();
      puVar5 = __hybrid_os_arm64x_dispatch_icall;
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)(0,0,&stack0x00000010);
      in_stack_00000010 = in_stack_00000010 >> 5;
      if (in_stack_00000010 != 0) {
        auVar4._8_8_ = 0;
        auVar4._0_8_ = CONCAT44(0,in_stack_00000010);
        lVar12 = CONCAT44(0,in_stack_00000010) << 5;
        if (SUB168(auVar4 * ZEXT816(0x20),8) != 0) {
          lVar12 = -1;
        }
        lVar12 = FUN_18021c090(lVar12);
        if (lVar12 != 0) {
          thunk_FUN_18021d0bc();
          uVar9 = in_stack_00000010;
          (*(code *)puVar5)(0x18021e000);
          iVar6 = (*extraout_x11_00)(lVar12,uVar9 << 5,&stack0x00000010);
          if (iVar6 != 0) {
            bVar11 = 0;
            in_stack_00000010 = in_stack_00000010 >> 5;
            uVar10 = 0;
            if (in_stack_00000010 != 0) {
              do {
                lVar1 = lVar12 + uVar10 * 0x20;
                if ((*(short *)(lVar1 + 0xc) == in_stack_00000030) &&
                   (bVar3 = *(byte *)(lVar1 + 0x12), bVar11 <= bVar3)) {
                  bVar11 = bVar3;
                }
                uVar9 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar9;
              } while (uVar9 < in_stack_00000010);
            }
            uVar10 = 0;
            if (in_stack_00000010 != 0) {
              do {
                if (*(short *)(lVar12 + 0xc + uVar10 * 0x20) == in_stack_00000030) {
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
              } while (uVar9 < in_stack_00000010);
            }
          }
        }
        FUN_18021c0c0(lVar12,0x20);
      }
    }
  }
  return;
}

