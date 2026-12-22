/*
 * FUN_100a3005 at 100a3005
 * undefined FUN_100a3005(void)
 * Address ranges: 100a3005-100a3051
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a3005(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = 'x';
  pcVar2 = (char *)(*(code *)0x12345678)
                             (0x12345678,0x12345678,&stack0x00000008,param_1,0x12345678,
                              &stack0x00000000);
  if (cVar1 != '\0') {
    return;
  }
  cVar1 = (char)pcVar2;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  (*(code *)0x12345678)(0x12345678);
  return;
}

