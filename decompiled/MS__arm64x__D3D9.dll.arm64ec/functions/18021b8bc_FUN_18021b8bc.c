/*
 * FUN_18021b8bc at 18021b8bc
 * undefined FUN_18021b8bc(void)
 * Address ranges: 18021b8bc-18021b95b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021b8bc(void)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined4 *unaff_x19;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined8 unaff_x26;
  undefined1 *unaff_x27;
  longlong in_stack_00000010;
  longlong in_stack_00000018;
  longlong in_stack_00000020;
  longlong in_stack_00000028;
  char cStack0000000000000038;
  char cStack0000000000000039;
  ulonglong in_stack_00000040;
  longlong in_stack_00000048;
  ulonglong in_stack_00000050;
  undefined1 *in_stack_00000058;
  undefined1 *in_stack_00000060;
  undefined8 in_stack_00000068;
  undefined8 in_stack_00000070;
  
code_r0x00018021b8bc:
  puVar4 = in_stack_00000060;
  puVar5 = in_stack_00000058;
  if (*(char *)((longlong)unaff_x19 + 0x242) == '\0') {
    do {
      thunk_FUN_18021cea0(1000);
      in_stack_00000050 = 0;
      in_stack_00000070 = 0;
      uVar3 = thunk_FUN_18021d0bc();
      iVar1 = thunk_FUN_18021d0d0(uVar3,&stack0x00000050,&stack0x00000070);
      if ((iVar1 != 0) && ((in_stack_00000050 - 1 & in_stack_00000050) != 0)) {
        iVar1 = FUN_180101210();
        while (iVar1 != 0) {
          DataMemoryBarrier(2,2);
          Yield();
          iVar1 = FUN_180101210();
        }
        thunk_FUN_18021cf54(*(undefined8 *)(unaff_x19 + 0x30));
        *puVar5 = 1;
        *puVar4 = 0;
        *unaff_x19 = 0;
        break;
      }
    } while (*(char *)((longlong)unaff_x19 + 0x242) == '\0');
  }
  do {
    do {
      if (*(char *)((longlong)unaff_x19 + 0x242) != '\0') {
        return;
      }
      thunk_FUN_18021cfcc(*(undefined8 *)(unaff_x19 + 0x30),0xffffffff);
      *(undefined1 *)((longlong)unaff_x19 + 0x241) = 0;
    } while (*(char *)((longlong)unaff_x19 + 0x241) != '\0');
    in_stack_00000058 = puVar5;
    in_stack_00000060 = puVar4;
    do {
      uVar2 = FUN_18021b970();
      if ((uVar2 & 1) == 0) {
        if (*(char *)(unaff_x19 + 0x90) == '\0') goto code_r0x00018021b8bc;
        thunk_FUN_18021ce3c(&stack0x00000048);
        if (in_stack_00000010 < in_stack_00000048 - in_stack_00000018) {
          in_stack_00000040 = 0;
          in_stack_00000068 = 0;
          uVar3 = thunk_FUN_18021d0bc();
          iVar1 = thunk_FUN_18021d0d0(uVar3,&stack0x00000040,&stack0x00000068);
          if (iVar1 != 0) {
            if ((in_stack_00000040 - 1 & in_stack_00000040) != 0) {
              if ((in_stack_00000040 == *(ulonglong *)(unaff_x19 + 0x2c)) ||
                 (*(longlong *)(unaff_x19 + 0x2a) == 0)) {
                cStack0000000000000038 = '\0';
                in_stack_00000018 = in_stack_00000048;
              }
              else {
                cStack0000000000000038 = '\x01';
                in_stack_00000018 = in_stack_00000048;
              }
              goto LAB_18021b814;
            }
            *unaff_x27 = 0;
            iVar1 = FUN_180101210();
            while (iVar1 != 0) {
              DataMemoryBarrier(2,2);
              Yield();
              iVar1 = FUN_180101210();
            }
            uVar2 = FUN_18021b970();
            while ((uVar2 & 1) != 0) {
              uVar2 = FUN_18021b970();
            }
            *unaff_x19 = 0;
          }
          in_stack_00000018 = in_stack_00000048;
        }
LAB_18021b814:
        if (cStack0000000000000039 == '\0') {
          in_stack_00000028 = in_stack_00000048 + in_stack_00000020;
          cStack0000000000000039 = '\x01';
        }
        if (in_stack_00000028 <= in_stack_00000048) {
          if ((*(char *)(unaff_x19 + 0x90) != '\0') && (iVar1 = FUN_180101210(), iVar1 == 0)) {
            *(bool *)unaff_x26 = unaff_x19[0x10] == 0;
            *unaff_x19 = 0;
          }
          cStack0000000000000039 = '\0';
        }
        if (cStack0000000000000038 == '\0') {
          DataMemoryBarrier(2,2);
          Yield();
        }
        else {
          thunk_FUN_18021d15c();
        }
      }
      puVar4 = in_stack_00000060;
      puVar5 = in_stack_00000058;
    } while (*(char *)((longlong)unaff_x19 + 0x241) == '\0');
  } while( true );
}

